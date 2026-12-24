#pragma once
#include <exception>
#include "board.h"

class SrcDstSameException : public std::exception
{
public:
	const char* what() const noexcept override
	{
		return "You tried going to the same space";
	}
};