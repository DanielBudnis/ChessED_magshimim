#pragma once

#include "Piece.h"

class Knight : public Piece
{
public:
	Knight();
	~Knight();

	bool canMove(int dstCol, int dstRow);
	bool isThreatening(int dstCol, int dstRow);
};
