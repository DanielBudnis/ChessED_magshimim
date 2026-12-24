#pragma once

#include "Piece.h"

class Piece;

class Pawn : virtual public Piece
{
public:
	Pawn(int player, int row, int col, Board* board);
	virtual ~Pawn(); //TBD

	virtual bool canMove(int dstRow, int dstCol) const override; //TBD
	virtual bool isThreatening(int dstRow, int dstCol) const override;

	bool getMoved() const;

private:
	bool _wasMoved;
};