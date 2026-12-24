#pragma once
#include <exception>
#include "board.h"

class SrcDstSameException : public std::exception
{
public:
	int what() const noexcept override
	{
		return E_SRC_DST_SAME;
	}
};