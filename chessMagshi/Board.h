#pragma once
#include <ostream>
#include "Piece.h"

#define BOARD_LEN 8

class Board
{
public:
	Board();
	~Board();

	void move(int srcRow, int srcCol, int dstRow, int dstCol);
	std::string prepMsg() const;
	void switchTurn();
	bool isThreatend(int row, int col);

	Piece* getSquare(int row, int col) const;
	int getBoardLen() const;
	int getTurn() const;

private:
	Piece* _board[BOARD_LEN][BOARD_LEN];
	int _turn;
	Piece* _Wking;
	Piece* _Bking;
};