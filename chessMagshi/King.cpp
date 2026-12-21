#include "Board.h"
#include "King.h"

King::King(int player, int row, int col, Board* board) : Piece((player == WHITE) ? 'k' : 'K', row, col, board)
{
}

King::~King()
{
}

bool King::isThreatening(int dstRow, int dstCol) const
{
	int deltaX = std::abs(getCol() - dstCol);
	int deltaY = std::abs(getRow() - dstRow);

	return isInBounds(dstRow, dstCol) && deltaX + deltaY >= 2 && deltaX != 2 && deltaY != 2;
}
