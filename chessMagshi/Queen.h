#pragma once

#include "Rook.h"
#include "Bishop.h"

class Piece;

class Queen : virtual public Rook, virtual public Bishop
{
public:
	Queen(int player, int row, int col, Board* board);
	virtual ~Queen();

	virtual bool isThreatening(int dstRow, int dstCol) const override;
};
