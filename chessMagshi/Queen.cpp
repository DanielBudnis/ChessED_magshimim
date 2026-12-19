#include "Queen.h"

Queen::Queen(int player, int row, int col, Board* board) : Piece((player == WHITE) ? 'q' : 'Q', row, col, board)
{
}

Queen::~Queen()
{
}

bool Queen::isThreatening(int dstCol, int dstRow) const
{
	return false;
}
