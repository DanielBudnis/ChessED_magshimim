#pragma once

#include "Piece.h"

class Pawn : public Piece
{
public:
	Pawn(int player, int row, int col, Board* board);
	~Pawn(); //TBD

	bool canMove(int dstCol, int dstRow); //TBD
	bool isThreatening(int dstCol, int dstRow); //TBD

	bool getMoved() const;

private:
	bool _wasMoved;
};