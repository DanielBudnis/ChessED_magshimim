#pragma once

#include "Piece.h"

class Piece;

class King : virtual public Piece
{
public:
	King(int player, int row, int col, Board* board);
	virtual ~King();

	virtual bool isThreatening(int dstRow, int dstCol) const override;
};