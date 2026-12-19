#include "Piece.h"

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

bool Piece::canMove(int dstCol, int dstRow) const
{
	Piece* temp = getBoard()->getPiece(dstCol, dstRow);
	return isThreatening(dstCol, dstRow) && (!temp || temp->getCol() != getCol()) && (temp->getPlayer() != getPlayer());
}

bool Piece::isInBounds(int col, int row) const
{
	if (col > h || col < a || row > 8 || row < 1)
	{
		return false;
	}

	return true;
}

char Piece::getSign() const
{
	return _sign;
}

int Piece::getPlayer() const //not sure if capitol letter is black or white
{
	if (_sign >= 'A' && _sign <= 'Z')
	{
		return BLACK; 
	}
	else 
	{
		return BLACK;
	}
	return 0;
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
