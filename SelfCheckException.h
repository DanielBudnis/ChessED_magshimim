#pragma once
#include <exception>
#include "board.h"

class SelfCheckException : public std::exception
{
public:
	int what() const noexcept override
	{
		return E_SELF_CHECK;
	}
};