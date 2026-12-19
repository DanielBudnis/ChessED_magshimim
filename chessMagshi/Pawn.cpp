#include "Pawn.h"

Pawn::Pawn(int player, int row, int col, Board* board) : Piece((player == WHITE) ? 'p' : 'P', row, col, board)
{
	_wasMoved = false;
}

Pawn::~Pawn()
{
}

bool Pawn::canMove(int dstCol, int dstRow) const
{
	int deltaX = std::abs(getCol() - dstCol);
	int deltaY = getRow() - dstRow;

	if (!isInBounds(dstCol, dstRow)) return false;
	else if (deltaX) return false;
	else if ((deltaY >= 0 && getCol() == WHITE) || (deltaY <= 0)) return false;
	else if (getMoved()) if (std::abs(deltaY) <= 2) return true;
	else if (std::abs(deltaY) == 1) return true;

	return false;
}

bool Pawn::isThreatening(int dstCol, int dstRow) const
{
	bool ans = false;
	int mod;

	//checking in range
	if (dstCol > h || dstCol < a || dstRow > 8 || dstRow < 1)
	{
		return ans;
	}

	//setting row add/sub modifier based off player 
	if (getPlayer() == WHITE)
	{
		mod = 1;
	}
	else
	{
		mod = -1;
	}

	if (dstRow == getRow() + mod && (dstCol == getCol() + 1 || dstCol == getCol() - 1))
	{
		//checking if there is a piece at target location and that it is an enemy piece
		if (getBoard()->getPiece(dstRow, dstCol) != nullptr && getBoard()->getPiece(dstRow, dstCol)->getPlayer() != getPlayer())
		{
			ans = true;
		}
	}

	return ans;
}

bool Pawn::getMoved() const
{
	return _wasMoved;
}
