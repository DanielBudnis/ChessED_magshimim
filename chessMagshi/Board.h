#pragma once
#include <ostream>
#include "Piece.h"

#define BOARD_LEN 8

enum Player
{
	Black = 0,
	White = 1
};

enum BoardCol
{
	a = 1,
	b,
	c,
	d,
	e,
	f,
	g,
	h
};

class Piece;

class Board
{
public:
	Board(); //TBD
	~Board(); //TBD

	void move(int srcRow, int srcCol, int dstRow, int dstCol); //TBD
	std::string prepMsg() const; //TBD
	void switchTurn();
	bool isThreatend(int row, int col); //TBD

	Piece* getSquare(int row, int col) const;
	int getBoardLen() const;
	int getTurn() const;

private:
	Piece* _board[BOARD_LEN][BOARD_LEN];
	int _turn;
	Piece* _Wking;
	Piece* _Bking;
};