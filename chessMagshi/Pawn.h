#pragma once

#include "Piece.h"

class Pawn : public Piece
{
public:
	Pawn();
	~Pawn(); //TBD

	bool canMove(int dstCol, int dstRow); //TBD
	bool isThreatening(int dstCol, int dstRow); //TBD

	bool getMoved() const;

private:
	bool _wasMoved;
};