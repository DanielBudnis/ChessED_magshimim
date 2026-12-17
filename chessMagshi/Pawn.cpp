#include "Pawn.h"

Pawn::Pawn(int player, int row, int col, Board* board) : Piece((player == White) ? 'p' : 'P', row, col, board)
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
