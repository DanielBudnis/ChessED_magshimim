#pragma once
#include <exception>
#include "board.h"

class SrcEmptyOrEnemyException : public std::exception
{
public:
	const char* what() const noexcept override
	{
		return "Can't move the piece( or the void) in this square";
	}
};