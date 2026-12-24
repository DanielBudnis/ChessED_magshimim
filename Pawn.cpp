#include "Board.h"
#include "Pawn.h"

Pawn::Pawn(int player, int row, int col, Board* board) : Piece((player == WHITE) ? 'P' : 'p', row, col, board)
{
}

Pawn::~Pawn()
{
}

bool Pawn::canMove(int dstRow, int dstCol) const
{
    int deltaX = std::abs(getCol() - dstCol);
    int deltaY = dstRow - getRow();
    Piece* target = getBoard()->getPiece(dstRow, dstCol);

    if (!getBoard()->isInBounds(dstCol, dstRow))
    {
        return false;
    }
    else if (deltaX != 0)
    {
        if (isThreatening(dstRow, dstCol) && target != nullptr && target->getPlayer() != getPlayer())
        {
            return true;
        }
        return false;
    }
    else if (getPlayer() == WHITE && deltaY <= 0 || getPlayer() == BLACK && deltaY >= 0)
    {
        return false;
    }
    else if (target != nullptr)
    {
        return false;
    }
    else if (std::abs(deltaY) == SINGLE_MOVE)
    {
        return true;
    }
    else if (!wasMoved() && std::abs(deltaY) == DOUBLE_MOVE)
    {
        int middleRow = getRow() + deltaY / 2;

        return getBoard()->getPiece(middleRow, dstCol) == nullptr;
    }

    return false;
}

bool Pawn::isThreatening(int dstRow, int dstCol) const
{
    int mod = 1;

    if (getPlayer() == WHITE && getRow() == WHITE_PAWN_ROW || getPlayer() == BLACK && getRow() == BLACK_PAWN_ROW)
    {
        mod += 1;
    }

    if (getPlayer() == WHITE)
    {
        mod *= 1;
    }
    else
    {
        mod *= -1;
    }

    if (!getBoard()->isInBounds(dstCol, dstRow))
    {
        return false;
    }
    else if (dstRow == getRow() + mod && (dstCol == getCol() + 1 || dstCol == getCol() - 1 || dstCol == getCol()))
    {
        return true;
    }

    return false;
}

bool Pawn::wasMoved() const
{
    int startingRow = ((getPlayer() == WHITE) ? WHITE_PAWN_ROW : BLACK_PAWN_ROW);
    return getRow() != startingRow;
}