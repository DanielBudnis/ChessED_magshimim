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
    if (getPiece(srcRow, srcCol) == nullptr)
    {
        std::cout << "null" << std::endl;
        return 0;
    }

    std::cout << getPiece(srcRow, srcCol)->getPlayer() << std::endl;

    if (getPiece(srcRow, srcCol) && _turn != getPiece(srcRow, srcCol)->getPlayer())
    {
        std::cout << "wrong turn" << std::endl;
        return 0;
    }

    if (getPiece(srcRow, srcCol)->canMove(dstRow, dstCol))
    {
        std::cout << "in func" << std::endl;

        _board[dstRow][dstCol] = _board[srcRow][srcCol];
        _board[dstRow][dstCol]->setCoor(dstRow, dstCol);
        _board[srcRow][srcCol] = nullptr;

        //checking if king is threatened, then resetting 
        if (_turn == WHITE && isThreatend(_Wking->getCol(), _Wking->getRow(), BLACK) || _turn == BLACK && isThreatend(_Bking->getCol(), _Bking->getRow(), WHITE))
        {
            _board[srcRow][srcCol] = _board[dstRow][dstCol];
            _board[srcRow][srcCol]->setCoor(srcRow, srcCol);
            _board[dstRow][dstCol] = nullptr;

            std::cout << "king under threat" << std::endl;
            return 0;
        }

        //checking if opposing king is threatened
        if (_turn == WHITE && isThreatend(_Bking->getCol(), _Bking->getRow(), WHITE) || _turn == BLACK && isThreatend(_Wking->getCol(), _Wking->getRow(), BLACK))
        {
            std::cout << "other king threatened" << std::endl;
            return 0;
        }
        std::cout << "in func" << std::endl;

    }

    std::cout << "all is good" << std::endl;
    return 0;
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
    int i, j;
    Piece* temp = nullptr;

    for (i = 0; i < getBoardLen(); i++)
    {
        for (j = 0; j < getBoardLen(); j++)
        {
            temp = getPiece(i, j);
            if (temp && temp->getPlayer() != color && temp->isThreatening(row, col)) return true;
        }
    }

    return false;
}

void Board::printBoard() const
{
    std::cout << "\n   A B C D E F G H\n";
    std::cout << "  -----------------\n";

    for (int row = 0; row < 8; row++)
    {
        std::cout << 8 - row << " |";

        for (int col = 0; col < 8; col++)
        {
            if (_board[row][col] == nullptr)
                std::cout << ". ";
            else
                std::cout << _board[row][col]->getSign() << " ";

        }

        std::cout << "| " << 8 - row << "\n";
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
