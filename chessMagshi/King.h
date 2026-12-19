#pragma once

#include "Piece.h"

class King : virtual public Piece
{
public:
	King(int player, int row, int col, Board* board);
	virtual ~King();

	virtual bool canMove(int dstCol, int dstRow) const override;
	virtual bool isThreatening(int dstCol, int dstRow) const override;
};