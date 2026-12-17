#pragma once

#include "Piece.h"

class King : public Piece
{
public:
	King(int player, int row, int col, Board* board);
	~King();

	bool canMove(int dstCol, int dstRow);
	bool isThreatening(int dstCol, int dstRow);
};