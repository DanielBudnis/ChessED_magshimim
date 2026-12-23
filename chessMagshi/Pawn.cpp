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

    if (isThreatening(dstRow, dstCol))
    {
        std::cout << "pawn 0" << std::endl;
        return true;
    }
    else if (!isInBounds(dstCol, dstRow)) 
    {
        std::cout << "pawn 1" << std::endl;
        return false;
    }
    else if (deltaX == 0) //does not work
    {
        std::cout << "pawn 2" << std::endl;
        return false;
    }
    else if (getPlayer() == WHITE && deltaY <= 0 || getPlayer() == BLACK && deltaY >= 0)
    {
        std::cout << "pawn 3" << std::endl;
        return false;
    }
    else if (getBoard()->getPiece(dstRow, dstCol)->getPlayer()) //does not work 
    {
        std::cout << "pawn 4" << std::endl;
        return false;
    }
    else if (std::abs(deltaY) == 1)
    {
        std::cout << "pawn 5" << std::endl;
        return true;
    }
    else if (!getMoved() && std::abs(deltaY) == 2)
    {
        int middleRow = getRow() + deltaY / 2;

        std::cout << "pawn 6" << std::endl;
        return getBoard()->getPiece(middleRow, dstCol) == nullptr;
    }

    return false;
}

bool Pawn::isThreatening(int dstRow, int dstCol) const
{
	int mod = 1;

    if (getPlayer() == WHITE && getRow() == 1 || getPlayer() == BLACK && getRow() == 6)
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

	if (!isInBounds(dstCol, dstRow))
    {
        return false;
    }
    else if (dstRow == getRow() + mod && (dstCol == getCol() + 1 || dstCol == getCol() - 1 || dstCol == getCol()))
    {
        return true;
    }

	return false;
}

bool Pawn::getMoved() const
{
	return _wasMoved;
}
