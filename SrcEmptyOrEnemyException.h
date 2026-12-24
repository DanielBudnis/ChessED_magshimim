#pragma once
#include <exception>
#include "board.h"

class SrcEmptyOrEnemyException : public std::exception
{
public:
	int what() const noexcept override
	{
		return E_SRC_NULL_OR_ENEMY;
	}
};