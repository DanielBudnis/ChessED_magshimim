#include "Piece.h"
#include "Board.h"

Piece::Piece(char sign, int row, int col, Board* board)
{
	_sign = sign;
	_row = row;
	_col = col;
	_board = board;
}

Piece::~Piece()
{
}

bool Piece::canMove(int dstRow, int dstCol) const
{
	Piece* temp = getBoard()->getPiece(dstRow, dstCol);
	return isThreatening(dstRow, dstCol) && (!temp || temp->getCol() != getCol()) && (temp == nullptr || temp->getPlayer() != getPlayer());
}

bool Piece::isInBounds(int row, int col) const
{
	if (col > h || col < a || row > 8 || row < 1)
	{
		return false;
	}

	return true;
}

void Piece::setCoor(int row, int col) {
	_row = row;
	_col = col;
}

char Piece::getSign() const
{
	return _sign;
}

int Piece::getPlayer() const
{
	if (_sign >= 'A' && _sign <= 'Z')
	{
		return WHITE; 
	}
	else 
	{
		return BLACK;
	}
}

int Piece::getRow() const
{
	return _row;
}

int Piece::getCol() const
{
	return _col;
}

Board* Piece::getBoard() const
{
	return _board;
}
