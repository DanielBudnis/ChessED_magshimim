#include "Board.h"
#include "Pipe.h"
#include <thread>
#include <stdlib.h>
#include <string.h>
#include <chrono>

int main()
{
	srand(time_t(NULL));

	Pipe p;
	bool isConnect = p.connect();
	std::string ans;
	char msgToGraphics[1024];

	int srcCol, srcRow, dstCol, dstRow;
	int result;
	bool gameRunning = true;
	Board board;

	while (!isConnect)
	{
		cout << "cant connect to graphics" << endl;
		cout << "Do you try to connect again or exit? (0-try again, 1-exit)" << endl;
		std::cin >> ans;

		if (ans == "0")
		{
			cout << "trying connect again.." << endl;
			std::this_thread::sleep_for(std::chrono::milliseconds(5000));
			isConnect = p.connect();
		}
		else
		{
			p.close();
			return 0;
		}
	}

	strcpy_s(msgToGraphics, "rnbqkbnrpppppppp################################PPPPPPPPRNBQKBNR0"); 

	p.sendMessageToGraphics(msgToGraphics);

	// get message from graphics
	std::string msgFromGraphics = p.getMessageFromGraphics();

	while (gameRunning)
	{
		//Ex: e2e4 

		if (msgFromGraphics == "quit")
		{
			break;
		}

		srcCol = (msgFromGraphics[0] - 'a') + a;
		srcRow = msgFromGraphics[1] - '0';
		dstCol = (msgFromGraphics[2] - 'a') + a;
		dstRow = msgFromGraphics[3] - '0';

		//board.printBoard();

		/*std::cout << "source columb" << std::endl;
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
		dstRow--;*/

		result = board.move(srcRow, srcCol, dstRow, dstCol);

		std::cout << "src row:" << srcRow << std::endl;
		std::cout << "src col:" << srcCol << std::endl;
		std::cout << "dst row:" << dstRow << std::endl;
		std::cout << "dst col:" << dstCol << std::endl;


		msgToGraphics[0] = '0' + result;
		msgToGraphics[1] = NULL;

		p.sendMessageToGraphics(msgToGraphics);

		msgFromGraphics = p.getMessageFromGraphics();
	}

	p.close();
	return 0;
}