#pragma once

#include "Piece.h"

class Rook : public Piece
{
public:
	Rook(int player, int row, int col, Board* board);
	~Rook();

	bool canMove(int dstCol, int dstRow);
	bool isThreatening(int dstCol, int dstRow);
};