#include "Board.h"
#include "Bishop.h"


Bishop::Bishop(int player, int row, int col, Board* board) : Piece((player == WHITE) ? 'B' : 'b', row, col, board)
{
}

Bishop::~Bishop()
{
}

bool Bishop::isThreatening(int dstRow, int dstCol) const
{
	int deltaCol = dstCol - getCol(), deltaRow = dstRow - getRow();
	if (!isDiagonal(dstRow, dstCol) || (deltaRow == 0 && deltaCol == 0))
	{
		return false;
	}

	int rMod = (deltaRow > 0) ? 1 : -1;
	int cMod = (deltaCol > 0) ? 1 : -1;
	int steps = std::abs(deltaRow);

	for (int i = 1; i < steps; i++)
	{
		if (getBoard()->getPiece(getRow() + i * rMod, getCol() + i * cMod) != nullptr)
		{
			return false;
		}
	}

	return true;
}

bool Bishop::isDiagonal(int dstRow, int dstCol) const
{
	int dRow = std::abs(dstRow - getRow());
	int dCol = std::abs(dstCol - getCol());
	return dRow == dCol && dRow > 0 && getBoard()->isInBounds(dstRow, dstCol);
}