#include "Pawn.h"
#include "Rook.h"
#include "Bishop.h"
#include "Knight.h"
#include "King.h"
#include "Queen.h"
#include "Board.h"

/*
Initializes the chess board, creates all pieces,
sets the initial turn and saves both kings.
*/
Board::Board()
{
    for (int row = 0; row < BOARD_LEN; row++)
    {
        for (int col = 0; col < BOARD_LEN; col++)
        {
            _board[row][col] = nullptr;
        }
    }

    _board[BLACK_ROW][ROOK_LEFT_COL] = new Rook(BLACK, BLACK_ROW, ROOK_LEFT_COL, this);
    _board[BLACK_ROW][KNIGHT_LEFT_COL] = new Knight(BLACK, BLACK_ROW, KNIGHT_LEFT_COL, this);
    _board[BLACK_ROW][BISHOP_LEFT_COL] = new Bishop(BLACK, BLACK_ROW, BISHOP_LEFT_COL, this);
    _board[BLACK_ROW][QUEEN_COL] = new Queen(BLACK, BLACK_ROW, QUEEN_COL, this);
    _board[BLACK_ROW][KING_COL] = new King(BLACK, BLACK_ROW, KING_COL, this);
    _board[BLACK_ROW][BISHOP_RIGHT_COL] = new Bishop(BLACK, BLACK_ROW, BISHOP_RIGHT_COL, this);
    _board[BLACK_ROW][KNIGHT_RIGHT_COL] = new Knight(BLACK, BLACK_ROW, KNIGHT_RIGHT_COL, this);
    _board[BLACK_ROW][ROOK_RIGHT_COL] = new Rook(BLACK, BLACK_ROW, ROOK_RIGHT_COL, this);

    for (int col = 0; col < BOARD_LEN; col++)
    {
        _board[BLACK_PAWN_ROW][col] = new Pawn(BLACK, BLACK_PAWN_ROW, col, this);
    }

    for (int col = 0; col < BOARD_LEN; col++)
    {
        _board[WHITE_PAWN_ROW][col] = new Pawn(WHITE, WHITE_PAWN_ROW, col, this);
    }

    _board[WHITE_ROW][ROOK_LEFT_COL] = new Rook(WHITE, WHITE_ROW, ROOK_LEFT_COL, this);
    _board[WHITE_ROW][KNIGHT_LEFT_COL] = new Knight(WHITE, WHITE_ROW, KNIGHT_LEFT_COL, this);
    _board[WHITE_ROW][BISHOP_LEFT_COL] = new Bishop(WHITE, WHITE_ROW, BISHOP_LEFT_COL, this);
    _board[WHITE_ROW][QUEEN_COL] = new Queen(WHITE, WHITE_ROW, QUEEN_COL, this);
    _board[WHITE_ROW][KING_COL] = new King(WHITE, WHITE_ROW, KING_COL, this);
    _board[WHITE_ROW][BISHOP_RIGHT_COL] = new Bishop(WHITE, WHITE_ROW, BISHOP_RIGHT_COL, this);
    _board[WHITE_ROW][KNIGHT_RIGHT_COL] = new Knight(WHITE, WHITE_ROW, KNIGHT_RIGHT_COL, this);
    _board[WHITE_ROW][ROOK_RIGHT_COL] = new Rook(WHITE, WHITE_ROW, ROOK_RIGHT_COL, this);

    _turn = WHITE;

    _Bking = _board[BLACK_ROW][KING_COL];
    _Wking = _board[WHITE_ROW][KING_COL];
}

/*
Deletes all dynamically allocated pieces on the board.
*/
Board::~Board()
{
    for (int row = 0; row < BOARD_LEN; row++)
    {
        for (int col = 0; col < BOARD_LEN; col++)
        {
            delete _board[row][col];
            _board[row][col] = nullptr;
        }
    }
}

/*
Attempts to move a piece from its source position to its destination.
Checks movement legality, handles captures and prevents self-check.

input:
srcRow - Source row.
srcCol - Source column.
dstRow - Destination row.
dstCol - Destination column.

output:
S_GOOD_MOVE - Move completed successfully.
S_CHECK - Move completed and opponent's king is threatened.
*/
int Board::move(int srcRow, int srcCol, int dstRow, int dstCol)
{
    Piece* piece, * dstPiece, * myKing, * oppKing;

    if (!isInBounds(srcRow, srcCol) || !isInBounds(dstRow, dstCol)) throw BoundsException();

    if (srcRow == dstRow && srcCol == dstCol) throw SrcDstSameException();

    piece = getPiece(srcRow, srcCol);
    dstPiece = nullptr;

    if (piece == nullptr) throw SrcEmptyOrEnemyException();

    int player = piece->getPlayer();

    if (_turn != player) throw SrcEmptyOrEnemyException();

    dstPiece = getPiece(dstRow, dstCol);

    if (dstPiece != nullptr && dstPiece->getPlayer() == player) throw DstOwnPieceException();

    if (!piece->canMove(dstRow, dstCol)) throw IllegalMoveException();

    switchTurn();

    _board[dstRow][dstCol] = piece;
    _board[srcRow][srcCol] = nullptr;

    piece->setCoor(dstRow, dstCol);

    myKing = (player == WHITE) ? _Wking : _Bking;
    oppKing = (player == WHITE) ? _Bking : _Wking;

    if (myKing && isThreatend(myKing->getRow(), myKing->getCol(), player))
    {
        switchTurn();

        _board[srcRow][srcCol] = piece;
        _board[dstRow][dstCol] = dstPiece;

        piece->setCoor(srcRow, srcCol);

        throw SelfCheckException();
    }

    delete dstPiece;

    if (oppKing && isThreatend(oppKing->getRow(), oppKing->getCol(), (player == WHITE) ? BLACK : WHITE))
    {
        return S_CHECK;
    }

    return S_GOOD_MOVE;
}

/*
Switches the current player's turn.
*/
void Board::switchTurn()
{
    if (_turn == BLACK) _turn = WHITE;
    else _turn = BLACK;
}

/*
Checks whether a square is threatened by an opponent's piece.

input:
row - Row being checked.
col - Column being checked.
color - Player whose square is being checked.

output:
true - Square is threatened.
false - Square is not threatened.
*/
bool Board::isThreatend(int row, int col, int color) const
{
    for (int i = 0; i < getBoardLen(); i++)
    {
        for (int j = 0; j < getBoardLen(); j++)
        {
            Piece* temp = getPiece(i, j);

            if (temp && temp->getPlayer() != color && temp->isThreatening(row, col)) return true;
        }
    }

    return false;
}

/*
Checks whether coordinates are within the board.

input:
row - Row to check.
col - Column to check.

output:
true - Coordinates are valid.
false - Coordinates are invalid.
*/
bool Board::isInBounds(int row, int col) const
{
    return col >= 0 && col <= getBoardLen() && row >= 0 && row <= getBoardLen();
}

/*
Returns the piece at the requested coordinates.

input:
row - Requested row.
col - Requested column.

output:
Pointer to the requested piece, or nullptr if empty.
*/
Piece* Board::getPiece(int row, int col) const
{
    if (!isInBounds(row, col)) throw BoundsException();

    return _board[row][col];
}

/*
Returns the board dimensions.

output:
BOARD_LEN - Board length.
*/
int Board::getBoardLen() const
{
    return BOARD_LEN;
}

/*
Returns the current player's turn.

output:
BLACK or WHITE - Current player.
*/
int Board::getTurn() const
{
    return _turn;
}