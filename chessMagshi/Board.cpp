#include "Board.h"

Board::Board()
{
}

Board::~Board()
{
}

void Board::move(int srcRow, int srcCol, int dstRow, int dstCol)
{
	Piece* temp = getPiece(srcRow, srcCol);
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
	int i, j;
	Piece* temp = nullptr;
	for (i = 0; i < getBoardLen(); i++)
	{
		for (j = 0; j < getBoardLen(); j++)
		{
			temp = getPiece(i, j);
			if (temp && temp->isThreatening(row, col)) return true;
		}
	}

	return false;
}

Piece* Board::getPiece(int row, int col) const
{
	if (row >= getBoardLen() || row < 0 || col >= getBoardLen() || col < 0) return nullptr;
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
