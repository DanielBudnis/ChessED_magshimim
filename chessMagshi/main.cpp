#include "Board.h"

int main()
{
	int srcCol, srcRow, dstCol, dstRow;
	bool gameRunning = true;
	Board board;

	while (gameRunning)
	{
		std::cin >> srcCol;

		board.move(srcCol, srcRow, dstCol, dstRow);

	}









	return 0;
}