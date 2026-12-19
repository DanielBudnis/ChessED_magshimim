#pragma once

#include "Piece.h"

class Rook : virtual public Piece
{
public:
	Rook(int player, int row, int col, Board* board);
	~Rook();

	virtual bool canMove(int dstCol, int dstRow) const;
	virtual bool isThreatening(int dstCol, int dstRow) const override;

	bool isStraight(int dstCol, int dstRow) const;
};