#pragma once

#include "Piece.h"

class Queen : public Piece
{
public:
	Queen();
	~Queen();

	bool canMove(int dstCol, int dstRow);
	bool isThreatening(int dstCol, int dstRow);
};
