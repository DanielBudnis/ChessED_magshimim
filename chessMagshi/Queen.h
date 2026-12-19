#pragma once

#include "Piece.h"

class Queen : public Piece
{
public:
	Queen(int player, int row, int col, Board* board);
	~Queen();

	bool canMove(int dstCol, int dstRow);
	bool isThreatening(int dstCol, int dstRow);
};
