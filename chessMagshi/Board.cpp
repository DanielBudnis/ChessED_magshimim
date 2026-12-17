#include "Board.h"

Board::Board()
{
}

Board::~Board()
{
}

void Board::move(int srcRow, int srcCol, int dstRow, int dstCol)
{
}

std::string Board::prepMsg() const
{
	return std::string();
}

void Board::switchTurn()
{
}

bool Board::isThreatend(int row, int col)
{
	return false;
}

Piece* Board::getSquare(int row, int col) const
{
	return nullptr;
}

int Board::getBoardLen() const
{
	return 0;
}

int Board::getTurn() const
{
	return 0;
}
