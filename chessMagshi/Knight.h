#pragma once

#include "Piece.h"

class Knight : public Piece
{
public:
	Knight(int player, int row, int col, Board* board);
	~Knight();

	bool canMove(int dstCol, int dstRow);
	bool isThreatening(int dstCol, int dstRow);
};
