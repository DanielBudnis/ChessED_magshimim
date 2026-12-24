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
    int middleRow;

    if (!getBoard()->isInBounds(dstCol, dstRow))
    {
        return false;
    }
    else if (deltaX == 1 && std::abs(deltaY) == 1)
    {
        return isThreatening(dstRow, dstCol) && getBoard()->getPiece(dstRow, dstCol) != nullptr;
    }
    else if (deltaX != 0)
    {
        return false;
    }
    else if ((getPlayer() == WHITE && deltaY <= 0) || (getPlayer() == BLACK && deltaY >= 0))
    {
        return false;
    }
    else if (getBoard()->getPiece(dstRow, dstCol) != nullptr)
    {
        return false;
    }
    else if (std::abs(deltaY) == 1)
    {
        return true;
    }
    else if (!getMoved() && std::abs(deltaY) == 2)
    {
        middleRow = getRow() + deltaY / 2;

        return getBoard()->getPiece(middleRow, dstCol) == nullptr;
    }

    return false;
}

bool Pawn::isThreatening(int dstRow, int dstCol) const
{
    int mod = (getPlayer() == WHITE) ? 1 : -1;

    if (!getBoard()->isInBounds(dstCol, dstRow))
    {
        return false;
    }

    return dstRow == getRow() + mod &&
        (dstCol == getCol() + 1 || dstCol == getCol() - 1);
}

bool Pawn::getMoved() const
{
    return _wasMoved;
}