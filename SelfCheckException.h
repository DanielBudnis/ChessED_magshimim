#pragma once
#include <exception>
#include "board.h"

class SelfCheckException : public std::exception
{
public:
	const char* what() const noexcept override
	{
		return "You resulted in a check to yourself";
	}
};