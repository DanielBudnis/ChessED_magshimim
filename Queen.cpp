#include "Board.h"
#include "Queen.h"

Queen::Queen(int player, int row, int col, Board* board) : Piece((player == WHITE) ? 'Q' : 'q', row, col, board), Rook((player == WHITE) ? 'Q' : 'q', row, col, board), Bishop((player == WHITE) ? 'Q' : 'q', row, col, board)
{
}

Queen::~Queen()
{
}

bool Queen::isThreatening(int dstRow, int dstCol) const
{
	return Rook::isThreatening(dstRow, dstCol) || Bishop::isThreatening(dstRow, dstCol);
}
