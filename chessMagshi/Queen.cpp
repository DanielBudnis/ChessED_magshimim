#include "Board.h"
#include "Queen.h"

Queen::Queen(int player, int row, int col, Board* board) : Piece((player == WHITE) ? 'q' : 'Q', row, col, board), Rook((player == WHITE) ? 'q' : 'Q', row, col, board), Bishop((player == WHITE) ? 'q' : 'Q', row, col, board)
{
}

Queen::~Queen()
{
}

bool Queen::isThreatening(int dstRow, int dstCol) const
{
	return Rook::isThreatening(dstRow, dstCol) || Bishop::isThreatening(dstRow, dstCol);
}
