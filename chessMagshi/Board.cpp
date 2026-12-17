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
	if (_turn == Black)
	{
		_turn = White;
	}
	else
	{
		_turn = Black;
	}
}

bool Board::isThreatend(int row, int col)
{
	return false;
}

Piece* Board::getSquare(int row, int col) const
{
	return _board[row][col];
}

int Board::getBoardLen() const
{
	return BOARD_LEN;
}

int Board::getTurn() const
{
	return _turn;
}
