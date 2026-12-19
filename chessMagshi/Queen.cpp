#include "Queen.h"

Queen::Queen(int player, int row, int col, Board* board) : Piece((player == WHITE) ? 'q' : 'Q', row, col, board), Rook((player == WHITE) ? 'q' : 'Q', row, col, board), Bishop((player == WHITE) ? 'q' : 'Q', row, col, board)
{
}

Queen::~Queen()
{
}

bool Queen::isThreatening(int dstCol, int dstRow) const
{
	return Rook::isThreatening(dstCol, dstRow) || Bishop::isThreatening(dstCol, dstRow);
}
