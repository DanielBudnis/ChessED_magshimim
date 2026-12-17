#pragma once

#include "Piece.h"

class Rook : public Piece
{
public:
	Rook();
	~Rook();

	bool canMove(int dstCol, int dstRow);
	bool isThreatening(int dstCol, int dstRow);
};