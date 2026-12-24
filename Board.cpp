#include "Pawn.h"
#include "Rook.h"
#include "Bishop.h"
#include "Knight.h"
#include "King.h"
#include "Queen.h"
#include "Board.h"

Board::Board()
{
    for (int row = 0; row < 8; row++)
    {
        for (int col = 0; col < 8; col++)
        {
            _board[row][col] = nullptr;
        }
    }

    _board[7][0] = new Rook(BLACK, 7, 0, this);
    _board[7][1] = new Knight(BLACK, 7, 1, this);
    _board[7][2] = new Bishop(BLACK, 7, 2, this);
    _board[7][3] = new Queen(BLACK, 7, 3, this);
    _board[7][4] = new King(BLACK, 7, 4, this);
    _board[7][5] = new Bishop(BLACK, 7, 5, this);
    _board[7][6] = new Knight(BLACK, 7, 6, this);
    _board[7][7] = new Rook(BLACK, 7, 7, this);

    for (int col = 0; col < 8; col++)
        _board[6][col] = new Pawn(BLACK, 6, col, this);

    for (int col = 0; col < 8; col++)
        _board[1][col] = new Pawn(WHITE, 1, col, this);

    _board[0][0] = new Rook(WHITE, 0, 0, this);
    _board[0][1] = new Knight(WHITE, 0, 1, this);
    _board[0][2] = new Bishop(WHITE, 0, 2, this);
    _board[0][3] = new Queen(WHITE, 0, 3, this);
    _board[0][4] = new King(WHITE, 0, 4, this);
    _board[0][5] = new Bishop(WHITE, 0, 5, this);
    _board[0][6] = new Knight(WHITE, 0, 6, this);
    _board[0][7] = new Rook(WHITE, 0, 7, this);

    _turn = WHITE;
    _Bking = _board[7][4];
    _Wking = _board[0][4];
}

Board::~Board()
{
    for (int row = 0; row < 8; row++)
    {
        for (int col = 0; col < 8; col++)
        {
            delete _board[row][col];
            _board[row][col] = nullptr;
        }
    }
}

int Board::move(int srcRow, int srcCol, int dstRow, int dstCol)
{
    Piece* piece = getPiece(srcRow, srcCol), *dstPiece = nullptr;
    int player = 0;

    if (piece == nullptr)
    {
        std::cout << "null" << std::endl;
        return E_SRC_NULL_OR_ENEMY;
    }

    player = piece->getPlayer();

    if (!piece->isInBounds(srcCol, srcRow) || !dstPiece->isInBounds(dstCol, dstRow))
    {
        return E_IN_BOUNDS;
    }

    if (_turn != player)
    {
        std::cout << "wrong turn" << std::endl;
        return E_SRC_NULL_OR_ENEMY; //same error for wrong src piece
    }

    dstPiece = getPiece(dstRow, dstCol);
    
    if (dstPiece != nullptr && dstPiece->getPlayer() == player)
    {
        std::cout << "same color" << std::endl;
        return E_DST_OWN;
    }

    if (!piece->canMove(dstRow, dstCol))
    {
        std::cout << "invalid move" << std::endl;
        return E_MOVEMENT;
    }

    switchTurn();
    _board[dstRow][dstCol] = piece;
    _board[srcRow][srcCol] = nullptr;
    piece->setCoor(dstRow, dstCol);

    Piece* myKing = (player == WHITE) ? _Wking : _Bking;
    Piece* oppKing = (player == WHITE) ? _Bking : _Wking;

    if (myKing && isThreatend(myKing->getRow(), myKing->getCol(), player))
    {
        switchTurn();
        _board[srcRow][srcCol] = piece;
        _board[dstRow][dstCol] = dstPiece;
        piece->setCoor(srcRow, srcCol);

        std::cout << "king under threat" << std::endl;
        return E_SELF_CHECK;
    }

    delete dstPiece;

    if (oppKing && isThreatend(oppKing->getRow(), oppKing->getCol(), (player == WHITE) ? BLACK : WHITE))
    {
        std::cout << "other king threatened" << std::endl;
        return S_CHECK;
    }

    std::cout << "all is good" << std::endl;
    return S_GOOD_MOVE;
}

void Board::switchTurn()
{
	if (_turn == BLACK)
	{
		_turn = WHITE;
	}
	else
	{
		_turn = BLACK;
	}
}

bool Board::isThreatend(int row, int col, int color)
{
    for (int i = 0; i < getBoardLen(); i++)
    {
        for (int j = 0; j < getBoardLen(); j++)
        {
            Piece* temp = getPiece(i, j);
            if (temp && temp->getPlayer() != color && temp->isThreatening(row, col))
                return true;
        }
    }
    return false;
}

void Board::printBoard() const
{
    std::cout << "\n   A B C D E F G H\n";
    std::cout << "  -----------------\n";

    for (int row = 7; row >= 0; row--)
    {
        std::cout << row + 1 << " |";

        for (int col = 0; col < 8; col++)
        {
            if (_board[row][col] == nullptr)
                std::cout << ". ";
            else
                std::cout << _board[row][col]->getSign() << " ";
        }

        std::cout << "| " << row + 1 << "\n";
    }

    std::cout << "  -----------------\n";
    std::cout << "   A B C D E F G H\n\n";
}

Piece* Board::getPiece(int row, int col) const
{
	if (row >= getBoardLen() || row < 0 || col >= getBoardLen() || col < 0) return nullptr;
	return _board[row][col];
}

int Board::getBoardLen() const
{
	return BOARD_LEN;
}

int Board::getTurn() const
{
	return _turn;
}
