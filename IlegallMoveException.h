#pragma once
#include <exception>
#include "board.h"

class IlegallMoveException : public std::exception
{
public:
	int what() const noexcept override
	{
		return E_MOVEMENT;
	}
};