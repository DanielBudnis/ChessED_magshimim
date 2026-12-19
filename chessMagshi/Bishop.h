#pragma once

#include "Piece.h"

class Bishop : public Piece
{
public:
	Bishop(int player, int row, int col, Board* board);
	virtual ~Bishop();

	virtual bool canMove(int dstCol, int dstRow) const override;
	virtual bool isThreatening(int dstCol, int dstRow)  const override;

	bool isInLoS(int dstCol, int dstRow) const; //is in line of sight
};