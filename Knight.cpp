#include "Board.h"
#include "Knight.h"

Knight::Knight(int player, int row, int col, Board* board) : Piece((player == WHITE) ? 'N' : 'n', row, col, board)
{
}

Knight::~Knight()
{
}

bool Knight::isThreatening(int dstRow, int dstCol) const
{
	int deltaX = std::abs(getCol() - dstCol);
	int deltaY = std::abs(getRow() - dstRow);

	return getBoard()->isInBounds(dstRow, dstCol) && ((deltaX == 2 && deltaY == 1) || (deltaX == 1 && deltaY == 2));
}
