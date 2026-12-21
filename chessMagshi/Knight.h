#pragma once

#include "Piece.h"

class Piece;

class Knight : virtual public Piece
{
public:
	Knight(int player, int row, int col, Board* board);
	virtual ~Knight();

	virtual bool isThreatening(int dstRow, int dstCol) const override;
};
