#pragma once

#include "Piece.h"

class Bishop : public Piece
{
public:
	Bishop(int player, int row, int col, Board* board);
	~Bishop();

	bool canMove(int dstCol, int dstRow);
	bool isThreatening(int dstCol, int dstRow);
};