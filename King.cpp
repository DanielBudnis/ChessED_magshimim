#include "Board.h"
#include "King.h"

King::King(int player, int row, int col, Board* board) : Piece((player == WHITE) ? 'K' : 'k', row, col, board)
{
}

King::~King()
{
}

bool King::isThreatening(int dstRow, int dstCol) const
{
	int deltaX = std::abs(getCol() - dstCol);
	int deltaY = std::abs(getRow() - dstRow);

	return getBoard()->isInBounds(dstRow, dstCol) && (deltaX > 0 || deltaY > 0) && deltaX <= 1 && deltaY <= 1;
}
