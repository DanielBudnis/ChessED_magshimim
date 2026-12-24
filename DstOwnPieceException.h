#pragma once
#include <exception>

class DstOwnPieceException : public std::exception
{
public:
	const char* what() const noexcept override
	{
		return "You tried taking your own piece";
	}
};