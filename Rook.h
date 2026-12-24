#pragma once

#include "Piece.h"

class Piece;

class Rook : virtual public Piece
{
public:
	Rook(int player, int row, int col, Board* board);
	virtual ~Rook();

	virtual bool isThreatening(int dstRow, int dstCol) const override;

	bool isStraight(int dstCol, int dstRow) const;
};