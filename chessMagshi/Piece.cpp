#include "Piece.h"

Piece::Piece()
{
}

Piece::~Piece()
{
}

char Piece::getSign() const
{
	return _sign;
}

int Piece::getPlayer() const //not sure if capitol letter is black or white
{
	if (_sign >= 'A' && _sign <= 'Z')
	{
		return Black; 
	}
	else 
	{
		return White;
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
