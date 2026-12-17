#pragma once

#include "Board.h"

class Piece
{
public:
	Piece();
	~Piece();

	virtual bool canMove(int dstCol, int dstRow) = 0;
	virtual bool isThreatening(int dstCol, int dstRow) = 0;

	char getSign() const;
	int getPlayer() const;
	int getRow() const;
	int getCol() const;

private:
	char _sign;
	int _row;
	int _col;
	Board* _board;
};