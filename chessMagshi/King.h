#pragma once

#include "Piece.h"

class King : public Piece
{
public:
	King();
	~King();

	bool canMove(int dstCol, int dstRow);
	bool isThreatening(int dstCol, int dstRow);
};