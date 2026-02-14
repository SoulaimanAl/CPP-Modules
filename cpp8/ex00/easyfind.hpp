#pragma once

#include <iostream>
#include <vector>
#include <algorithm>

template <typename T>
bool easyfind(std::vector<T> v, int nbr)
{
	if ((std::find(v.begin(), v.end(), nbr) != v.end()))
		return (true);
	return (false);
};