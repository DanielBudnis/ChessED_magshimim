#pragma once

#include "Piece.h"

class Knight : virtual public Piece
{
public:
	Knight(int player, int row, int col, Board* board);
	virtual ~Knight();

	virtual bool isThreatening(int dstCol, int dstRow) const override;
};
