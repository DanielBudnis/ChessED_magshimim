#pragma once

#include "Piece.h"

class Pawn : public Piece
{
public:
	Pawn();
	~Pawn();

	bool canMove(int dstCol, int dstRow);
	bool isThreatening(int dstCol, int dstRow);

	bool getMoved() const;

private:
	bool _wasMoved;
};