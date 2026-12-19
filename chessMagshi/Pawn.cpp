#include "Pawn.h"

Pawn::Pawn(int player, int row, int col, Board* board) : Piece((player == White) ? 'p' : 'P', row, col, board)
{
	_wasMoved = false;
}

Pawn::~Pawn()
{
}

bool Pawn::canMove(int dstCol, int dstRow) const
{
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
	if (getPlayer() == White)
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
