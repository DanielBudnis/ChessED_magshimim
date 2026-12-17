#pragma once

#include "Piece.h"

class Bishop : public Piece
{
public:
	Bishop();
	~Bishop();

	bool canMove(int dstCol, int dstRow);
	bool isThreatening(int dstCol, int dstRow);
};