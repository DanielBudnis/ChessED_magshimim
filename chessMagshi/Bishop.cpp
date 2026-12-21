#include "Bishop.h"

Bishop::Bishop(int player, int row, int col, Board* board) : Piece((player == WHITE) ? 'b' : 'B', row, col, board)
{
}

Bishop::~Bishop()
{
}

//checks if the path is clear
bool Bishop::isThreatening(int dstRow, int dstCol) const
{
	int deltaCol = dstCol - getCol(), deltaRow = dstRow - getRow();
	int cMod = 0, rMod = 0; //modifier to save which direction we are going
	int i = 0;

	if (isDiagonal(dstRow, dstCol))
	{
		if (deltaRow > 0)
		{
			rMod = 1;
		}
		else
		{
			rMod = -1;
		}
		if (deltaCol > 0)
		{
			cMod = 1;
		}
		else 
		{
			cMod = -1;
		}

		for (i; i * rMod < deltaRow * rMod; i++)
		{
			//checking if there is a piece at target location
			if (getBoard()->getPiece(getRow() + i * rMod, getCol() + i * cMod) != nullptr)
			{
				return false;
			}
		}

		return true;
	}
	else
	{
		return false;
	}
}

bool Bishop::isDiagonal(int dstRow, int dstCol) const
{
	//checking if is diagonal and in bounds
	if (std::abs(dstRow - getRow()) == std::abs(dstCol - getCol()) && isInBounds(dstCol, dstRow))
	{
		return true;
	}

	return false;
}