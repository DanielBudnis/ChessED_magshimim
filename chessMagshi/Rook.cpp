#include "Rook.h"

Rook::Rook(int player, int row, int col, Board* board) : Piece((player == White) ? 'r' : 'R', row, col, board)
{
}

Rook::~Rook()
{
}

bool Rook::canMove(int dstCol, int dstRow) const
{
	return false;
}

bool Rook::isThreatening(int dstCol, int dstRow) const
{
	return false;
}
