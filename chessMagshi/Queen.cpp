#include "Queen.h"

Queen::Queen(int player, int row, int col, Board* board) : Piece((player == WHITE) ? 'q' : 'Q', row, col, board)
{
}

Queen::~Queen()
{
}

bool Queen::canMove(int dstCol, int dstRow) const
{
	return false;
}

bool Queen::isThreatening(int dstCol, int dstRow) const
{
	return false;
}
