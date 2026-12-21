#include "Board.h"

int main()
{
	int srcCol, srcRow, dstCol, dstRow;
	bool gameRunning = true;
	Board board;

	while (gameRunning)
	{
		board.printBoard();

		std::cout << "source columb" << std::endl;
		std::cin >> srcCol;
		srcCol--;

		std::cout << "source row" << std::endl;
		std::cin >> srcRow;
		srcRow--;

		std::cout << "destination columb" << std::endl;
		std::cin >> dstCol;
		dstCol--;

		std::cout << "destination row" << std::endl;
		std::cin >> dstRow;
		dstRow--;

		board.switchTurn();

		board.move(srcRow, srcCol, dstRow, dstCol);

	}









	return 0;
}