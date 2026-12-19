#pragma once

#include "Rook.h"
#include "Bishop.h"

class Queen : virtual public Rook, virtual public Bishop
{
public:
	Queen(int player, int row, int col, Board* board);
	virtual ~Queen();

	virtual bool canMove(int dstCol, int dstRow) const;
	virtual bool isThreatening(int dstCol, int dstRow) const override;
};
