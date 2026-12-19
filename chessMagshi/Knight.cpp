#include "Knight.h"

Knight::Knight(int player, int row, int col, Board* board) : Piece((player == WHITE) ? 'n' : 'N', row, col, board)
{
}

Knight::~Knight()
{
}

bool Knight::isThreatening(int dstCol, int dstRow) const
{
	int deltaX = std::abs(getCol() - dstCol);
	int deltaY = std::abs(getRow() - dstRow);

	return isInBounds(dstCol, dstCol) && deltaX + deltaY == 3 && deltaX != 3 && deltaY != 3;
}
