#include "Board.h"
#include "Knight.h"

Knight::Knight(int player, int row, int col, Board* board) : Piece((player == WHITE) ? 'n' : 'N', row, col, board)
{
}

Knight::~Knight()
{
}

bool Knight::isThreatening(int dstRow, int dstCol) const
{
	int deltaX = std::abs(getCol() - dstCol);
	int deltaY = std::abs(getRow() - dstRow);

	return isInBounds(dstRow, dstCol) && deltaX + deltaY == 3 && deltaX != 3 && deltaY != 3;
}
