#include "King.h"

King::King(int player, int row, int col, Board* board) : Piece((player == WHITE) ? 'k' : 'K', row, col, board)
{
}

King::~King()
{
}

bool King::canMove(int dstCol, int dstRow) const
{
	return false;
}

bool King::isThreatening(int dstCol, int dstRow) const
{
	return false;
}
