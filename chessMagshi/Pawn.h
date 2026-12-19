#pragma once

#include "Piece.h"

class Pawn : virtual public Piece
{
public:
	Pawn(int player, int row, int col, Board* board);
	virtual ~Pawn(); //TBD

	virtual bool canMove(int dstCol, int dstRow) const override; //TBD
	virtual bool isThreatening(int dstCol, int dstRow) const override ; //TBD: in progress

	bool getMoved() const;

private:
	bool _wasMoved;
};