#pragma once

#include "Piece.h"

class Piece;

class Bishop : virtual public Piece
{
public:
	Bishop(int player, int row, int col, Board* board);
	virtual ~Bishop();

	virtual bool isThreatening(int dstRow, int dstCol) const override;

	bool isDiagonal(int dstRow, int dstCol) const;
};