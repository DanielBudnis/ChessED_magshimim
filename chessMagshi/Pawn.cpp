#include "Board.h"
#include "Pawn.h"

Pawn::Pawn(int player, int row, int col, Board* board) : Piece((player == WHITE) ? 'P' : 'p', row, col, board)
{
	_wasMoved = false;
}

Pawn::~Pawn()
{
}

bool Pawn::canMove(int dstRow, int dstCol) const
{
    int deltaX = std::abs(getCol() - dstCol);
    int deltaY = dstRow - getRow();

    if (!isInBounds(dstCol, dstRow)) return false;

    if (deltaX != 0) return false;

    if (getPlayer() == WHITE && deltaY <= 0) return false;

    if (getPlayer() == BLACK && deltaY >= 0) return false;

    if (getBoard()->getPiece(dstRow, dstCol) != nullptr) return false;

    if (std::abs(deltaY) == 1) return true;

    if (!getMoved() && std::abs(deltaY) == 2)
    {
        int middleRow = getRow() + deltaY / 2;

        return getBoard()->getPiece(middleRow, dstCol) == nullptr;
    }

    return false;
}

bool Pawn::isThreatening(int dstRow, int dstCol) const
{
	int mod = (getPlayer() == WHITE) ? 1 : -1;

	if (!isInBounds(dstCol, dstRow))
		return false;

	return dstRow == getRow() + mod &&
		(dstCol == getCol() + 1 || dstCol == getCol() - 1);
}

bool Pawn::getMoved() const
{
	return _wasMoved;
}
