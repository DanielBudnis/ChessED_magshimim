#pragma once
#include <iostream>
#include "Piece.h"
#include "BoundsException.h"
#include "DstOwnPieceException.h"
#include "IllegalMoveException.h"
#include "SelfCheckException.h"
#include "SrcDstSameException.h"
#include "SrcEmptyOrEnemyException.h"

#define BOARD_LEN 8

using std::cout;
using std::endl;
using std::string;

enum Player
{
	BLACK = 0,
	WHITE = 1
};

enum BoardCol
{
	a = 1, b, c, d, e, f, g, h
};

enum PipeCodes
{
	S_GOOD_MOVE = 0,
	S_CHECK,
	E_SRC_NULL_OR_ENEMY,
	E_DST_OWN,
	E_SELF_CHECK,
	E_IN_BOUNDS,
	E_MOVEMENT,
	E_SRC_DST_SAME,
	S_CHECKMATE //not implemented yet...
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

	int move(int srcRow, int srcCol, int dstRow, int dstCol);
	void switchTurn();
	bool isThreatend(int row, int col, int color) const;
	bool isInBounds(int row, int col) const;

	void printBoard() const;

	Piece* getPiece(int row, int col) const;
	int getBoardLen() const;
	int getTurn() const;

private:
	Piece* _board[BOARD_LEN][BOARD_LEN];
	int _turn;
	Piece* _Wking;
	Piece* _Bking;
};