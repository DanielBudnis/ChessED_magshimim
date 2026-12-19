#include "Knight.h"

Knight::Knight(int player, int row, int col, Board* board) : Piece((player == White) ? 'n' : 'N', row, col, board)
{
}

Knight::~Knight()
{
}

bool Knight::canMove(int dstCol, int dstRow) const
{
	return false;
}

bool Knight::isThreatening(int dstCol, int dstRow) const
{
	return false;
}
