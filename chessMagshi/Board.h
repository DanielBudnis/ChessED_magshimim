#pragma once
#include <ostream>
#include "Piece.h"


#define BOARD_LEN 8

enum Player
{
	BLACK = 0,
	WHITE = 1
};

enum BoardCol
{
	a = 1, b, c, d, e, f, g, h
};

class Piece;
class Rook;
class Bishop;
class Knight;
class Pawn;

class Board
{
public:
	Board();
	virtual ~Board(); 

	int move(int srcCol, int srcRow, int dstCol, int dstRow); 
	void switchTurn();
	bool isThreatend(int col, int row);

	Piece* getPiece(int col, int row) const;
	int getBoardLen() const;
	int getTurn() const;

private:
	Piece* _board[BOARD_LEN][BOARD_LEN];
	int _turn;
	Piece* _Wking;
	Piece* _Bking;
};