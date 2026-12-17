#include "Bishop.h"

Bishop::Bishop(int player, int row, int col, Board* board) : Piece((player == White) ? 'b' : 'B', row, col, board)
{
}

Bishop::~Bishop()
{
}

bool Bishop::canMove(int dstCol, int dstRow)
{
	return false;
}

bool Bishop::isThreatening(int dstCol, int dstRow)
{
	return false;
}
