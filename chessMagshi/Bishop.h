#pragma once

#include "Piece.h"

class Bishop : virtual public Piece
{
public:
	Bishop(int player, int row, int col, Board* board);
	virtual ~Bishop();

	virtual bool isThreatening(int dstCol, int dstRow)  const override;

	bool isDiagonal(int dstCol, int dstRow) const;
};