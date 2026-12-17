#include "Piece.h"

Piece::Piece()
{
}

Piece::~Piece()
{
}

bool Piece::canMove(int dstCol, int dstRow)
{
	return false;
}

bool Piece::isThreatening(int dstCol, int dstRow)
{
	return false;
}

char Piece::getSign() const
{
	return 0;
}

int Piece::getPlayer() const
{
	return 0;
}

int Piece::getRow() const
{
	return 0;
}

int Piece::getCol() const
{
	return 0;
}
