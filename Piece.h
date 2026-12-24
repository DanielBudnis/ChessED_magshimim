#pragma once

class Board;

class Piece
{
public:
	Piece(char sign, int row, int col, Board* board);
	virtual ~Piece(); //TBD

	virtual bool canMove(int dstRow, int dstCol) const;
	virtual bool isThreatening(int dstRow, int dstCol) const = 0;
	bool isInBounds(int col, int row) const;

	void setCoor(int row, int col);

	char getSign() const;
	int getPlayer() const;
	int getRow() const;
	int getCol() const;
	Board* getBoard() const;

private:
	char _sign;
	int _row;
	int _col;
	Board* _board;
};