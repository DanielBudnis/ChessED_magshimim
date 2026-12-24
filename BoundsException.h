#pragma once
#include <exception>

class BoundsException : public std::exception
{
public:
	const char* what() const noexcept override
	{
		return "You tried going out of bounds";
	}
};