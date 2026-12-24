#include "Board.h"
#include "Rook.h"

Rook::Rook(int player, int row, int col, Board* board) : Piece((player == WHITE) ? 'R' : 'r', row, col, board)
{
}

Rook::~Rook()
{
}

//if path is clear
bool Rook::isThreatening(int dstRow, int dstCol) const
{
	int deltaCol = dstCol - getCol(), deltaRow = dstRow - getRow();
	int cMod = 0, rMod = 0; //modifier to save which direction we are going
	int i = 1;

	//if we moved in one direction we didnt move in the other
	if (isStraight(dstRow, dstCol))
	{
		std::cout << "is straight" << std::endl;

		if (deltaRow > 0)
		{
			rMod = 1;
		}
		else if (deltaRow < 0)
		{
			rMod = -1;
		}
		else
		{
			if (deltaCol > 0)
			{
				cMod = 1;
			}
			else
			{
				cMod = -1;
			}
		}

		deltaCol = std::abs(deltaCol);
		deltaRow = std::abs(deltaRow);

		for (i; i < deltaRow || i < deltaCol; i++)
		{
			//checking if there is a piece at target location
			if (getBoard()->getPiece(getRow() + i * rMod, getCol() + i * cMod) != nullptr)
			{
				return false;
			}
		}

		return true;
	}

	return false;
}

bool Rook::isStraight(int dstRow, int dstCol) const
{
	int deltaCol = dstCol - getCol(), deltaRow = dstRow - getRow();

	//checking if is diagonal and in bounds
	if ((deltaCol == 0 && deltaRow != 0 || deltaCol != 0 && deltaRow == 0) && getBoard()->isInBounds(dstRow, dstCol))
	{
		return true;
	}

	return false;
}
