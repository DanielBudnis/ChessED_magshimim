#pragma once

#include "Board.h"

class Board;

class Piece
{
public:
	Piece(char sign, int row, int col, Board *board);
	virtual ~Piece(); //TBD

	virtual bool canMove(int dstCol, int dstRow) const = 0; 
	virtual bool isThreatening(int dstCol, int dstRow) const = 0;
	bool isInBounds(int col, int row) const;

	char getSign() const;
	int getPlayer() const;
	int getRow() const;
	int getCol() const;
	Board* getBoard() const;

private:
	char _sign;
	int _row;
	int _col;
	Board* _board;
};