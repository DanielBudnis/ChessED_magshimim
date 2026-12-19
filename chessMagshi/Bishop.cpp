#include "Bishop.h"

Bishop::Bishop(int player, int row, int col, Board* board) : Piece((player == White) ? 'b' : 'B', row, col, board)
{
}

Bishop::~Bishop()
{
}

bool Bishop::isDiagonal(int dstCol, int dstRow) const
{
	//checking if is diagonal and in bounds
	if (std::abs(dstRow - getRow()) == std::abs(dstCol - getCol()) && isInBounds(dstCol, dstRow))
	{
		return true;
	}

	return false;
}

bool Bishop::canMove(int dstCol, int dstRow) const
{

	return false;
}

//checks if the path is clear
bool Bishop::isThreatening(int dstCol, int dstRow) const
{
	int deltaCol = dstCol - getCol(), deltaRow = dstRow - getRow();
	int cMod = 0, rMod = 0; //modifier to save which direction we are going
	int i = 0;

	if (isDiagonal(dstCol, dstRow))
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

		for (i; i * rMod <= deltaRow * rMod; i++)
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
