#pragma once

#include <iostream>
#include <string>

template <typename T> void iter(T *address, T len, void (*f)(const T&))
{
	for (T i = 0; i < len; ++i)
		f(address[i]);
}

template <typename T> void iter(T *address, T len, void (*f)(T&))
{
	for (T i = 0; i < len; ++i)
		f(address[i]);
}