#include "Pawn.h"

Pawn::Pawn()
{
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
	return false;
}
