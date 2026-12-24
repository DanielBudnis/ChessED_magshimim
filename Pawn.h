#pragma once

#include "Piece.h"
#define SINGLE_MOVE 1
#define DOUBLE_MOVE 2

class Piece;

class Pawn : virtual public Piece
{
public:
	Pawn(int player, int row, int col, Board* board);
	virtual ~Pawn(); 

	virtual bool canMove(int dstRow, int dstCol) const override;
	virtual bool isThreatening(int dstRow, int dstCol) const override;

	bool wasMoved() const;
};