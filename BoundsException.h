#pragma once
#include <exception>
#include "board.h"

class DstOwnPieceException : public std::exception
{
public:
	int what() const noexcept override
	{
		return E_IN_BOUNDS;
	}
};