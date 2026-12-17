#include "Pawn.h"

Pawn::Pawn()
{
	_wasMoved = false;
}

Pawn::~Pawn()
{
}

bool Pawn::canMove(int dstCol, int dstRow)
{
	return false;
}

bool Pawn::isThreatening(int dstCol, int dstRow)
{
	return false;
}

bool Pawn::getMoved() const
{
	return _wasMoved;
}
