#include "PmergeMe.hpp"

PmergeMe::Int::Int() : _value(-1), _index(0)
{
	std::memset(_indexs, 0, sizeof(_indexs));
}

PmergeMe::Int::Int(int &val) : _value(val), _index(0)
{
	std::memset(_indexs, 0, sizeof(_indexs));
}

PmergeMe::Int::Int(const std::string &P) : _index(0)
{
	std::memset(_indexs, 0, sizeof(_indexs));
	_value = atoi(P.c_str());
}

PmergeMe::Int::Int(const Int &P) : _value(P._value), _index(P._index)
{
	std::memcpy(_indexs, P._indexs, sizeof(P._indexs));
}

PmergeMe::Int::~Int() {}

const PmergeMe::Int &PmergeMe::Int::operator=(const Int &P)
{
	if (this != &P)
	{
		_index = P._index;
		_value = P._value;
		std::memcpy(_indexs, P._indexs, sizeof(P._indexs));
	}
	return (*this);
}

bool PmergeMe::Int::operator<(const Int &P)	{ return (_value < P._value); }

bool PmergeMe::Int::operator==(const Int &P) { return (_value == P._value); }

int PmergeMe::Int::getIndex()
{
	if (_index > 0)
		return (_indexs[--_index]);
	return (-1);
}

int PmergeMe::Int::getValue() { return (_value); }

void PmergeMe::Int::saveIndex(int index)
{
	if (_index < 35)
		_indexs[_index++] = index;
}

PmergeMe::PmergeMe() {}

PmergeMe::PmergeMe(const PmergeMe &P) : _vec(P._vec), _deq(P._deq) {}

const PmergeMe &PmergeMe::operator=(const PmergeMe &P)
{
	this->_vec = P._vec;
	this->_deq = P._deq;
	return (*this);
}

int validArg(std::string &P)
{
	if (!P.size())
		return (1);
	for (size_t i = 0; i < P.size(); ++i)
	{
		if (P[i] == ' ')
			continue;
		if (P[i] < '0' || P[i] > '9')
			return (1);
	}
	return (0);
}

void PmergeMe::read(std::string &str)
{
	int re = 0;
	int f = 0;
	size_t i = 0;

	if (validArg(str))
		throw std::runtime_error("Error");
	for (; i < str.size(); ++i)
	{
		if (str[i] == ' ')
		{
			_vec.push_back(re);
			_deq.push_back(re);
			re = 0;
			f = 1;
			continue;
		}
		re = re * 10 + (str[i] - 48);
		f = 0;
	}
	if (!f)
	{
		_vec.push_back(re);
		_deq.push_back(re);
	}
}

size_t getNextJacobsthal(size_t current)
{
	size_t j0 = 0;
	size_t j1 = 1;
	size_t j2 = 1;

	while (j2 <= current)
	{
		j2 = j1 + (2 * j0);
		j0 = j1;
		j1 = j2;
	}
	return (j2);
}

void checkallsorted(std::vector<bool> &ispushed, bool &allsorted)
{
	for (size_t i = 0; i < ispushed.size(); ++i)
	{
		if (!ispushed[i])
		{
			allsorted = false;
			break;
		}
		allsorted = true;
	}
}

void PmergeMe::SearchInsert(std::vector<Int> &chain, std::vector<Int> &a, std::vector<Int> &sorted_b, std::vector<bool> &ispushed, size_t &index)
{
	std::vector<Int>::iterator it;
	if (!ispushed[index])
	{
		if (index >= a.size())
			it = std::lower_bound(chain.begin(), chain.end(), sorted_b[index]);
		else
		{
			std::vector<Int>::iterator te = std::find(chain.begin(), chain.end(), a[index]);
			it = std::lower_bound(chain.begin(), te, sorted_b[index]);
		}
		chain.insert(it, sorted_b[index]);
		ispushed[index] = true;
	}
}

void PmergeMe::insert(std::vector<Int> &chain, std::vector<Int> &a, std::vector<Int> &sorted_b)
{
	std::vector<bool> ispushed(sorted_b.size(), false);
	size_t p_js = 1;
	size_t js = getNextJacobsthal(p_js);
	bool allsorted = false;
	size_t index;

	chain.push_back(sorted_b[0]);
	ispushed[0] = true;
	for (size_t i = 0; i < a.size(); ++i)
		chain.push_back(a[i]);
	while (!allsorted)
	{
		index = std::min(js, sorted_b.size()) - 1;
		for (; index >= p_js; --index)
			SearchInsert(chain, a, sorted_b, ispushed, index);
		p_js = js;
		js = getNextJacobsthal(p_js);
		checkallsorted(ispushed, allsorted);
	}
}

void PmergeMe::restorB(std::vector<Int> &sorted_b, std::vector<Int> &chain, std::vector<Int> &b)
{
	size_t i = 0;

	for (; i < chain.size(); ++i)
		sorted_b.push_back(b[chain[i].getIndex()]);

	if (i < b.size())
		sorted_b.push_back(b.back());
}

void PmergeMe::makePair(std::vector<Int> &vec, std::vector<Int> &a, std::vector<Int> &b)
{
	for (size_t i = 0; i + 1 < vec.size(); i += 2)
	{
		if (vec[i] < vec[i + 1])
		{
			vec[i + 1].saveIndex(a.size());
			a.push_back(vec[i + 1]);
			b.push_back(vec[i]);
		}
		else
		{
			vec[i].saveIndex(a.size());
			a.push_back(vec[i]);
			b.push_back(vec[i + 1]);
		}
	}
	if (vec.size() % 2 != 0)
		b.push_back(vec.back());
}

double PmergeMe::getCurrentTime()
{
    struct timeval tv;
    gettimeofday(&tv, NULL);
    
    return (tv.tv_sec * 1000000.0 + tv.tv_usec);
}

std::vector<PmergeMe::Int> PmergeMe::rec(std::vector<Int> vec)
{
	std::vector<Int> a;
	std::vector<Int> b;
	std::vector<Int> sorted_b;

	if (vec.size() == 1)
		return (vec);
	makePair(vec, a, b);
	std::vector<Int> chain = rec(a);
	std::vector<Int> new_chain;
	restorB(sorted_b, chain, b);
	insert(new_chain, chain, sorted_b);
	return (new_chain);
}

void checkallsorted(std::deque<bool> &ispushed, bool &allsorted)
{
	for (size_t i = 0; i < ispushed.size(); ++i)
	{
		if (!ispushed[i])
		{
			allsorted = false;
			break;
		}
		allsorted = true;
	}
}

void PmergeMe::SearchInsert(std::deque<Int> &chain, std::deque<Int> &a, std::deque<Int> &sorted_b, std::deque<bool> &ispushed, size_t &index)
{
	std::deque<Int>::iterator it;
	if (!ispushed[index])
	{
		if (index >= a.size())
			it = std::lower_bound(chain.begin(), chain.end(), sorted_b[index]);
		else
		{
			std::deque<Int>::iterator te = std::find(chain.begin(), chain.end(), a[index]);
			it = std::lower_bound(chain.begin(), te, sorted_b[index]);
		}
		chain.insert(it, sorted_b[index]);
		ispushed[index] = true;
	}
}

void PmergeMe::insert(std::deque<Int> &chain, std::deque<Int> &a, std::deque<Int> &sorted_b)
{
	std::deque<bool> ispushed(sorted_b.size(), false);
	size_t p_js = 1;
	size_t js = getNextJacobsthal(p_js);
	bool allsorted = false;
	size_t index;

	chain.push_back(sorted_b[0]);
	ispushed[0] = true;
	for (size_t i = 0; i < a.size(); ++i)
		chain.push_back(a[i]);
	while (!allsorted)
	{
		index = std::min(js, sorted_b.size()) - 1;
		for (; index >= p_js; --index)
			SearchInsert(chain, a, sorted_b, ispushed, index);
		p_js = js;
		js = getNextJacobsthal(p_js);
		checkallsorted(ispushed, allsorted);
	}
}

void PmergeMe::restorB(std::deque<Int> &sorted_b, std::deque<Int> &chain, std::deque<Int> &b)
{
	size_t i = 0;

	for (; i < chain.size(); ++i)
		sorted_b.push_back(b[chain[i].getIndex()]);

	if (i < b.size())
		sorted_b.push_back(b.back());
}

void PmergeMe::makePair(std::deque<Int> &vec, std::deque<Int> &a, std::deque<Int> &b)
{
	for (size_t i = 0; i + 1 < vec.size(); i += 2)
	{
		if (vec[i] < vec[i + 1])
		{
			vec[i + 1].saveIndex(a.size());
			a.push_back(vec[i + 1]);
			b.push_back(vec[i]);
		}
		else
		{
			vec[i].saveIndex(a.size());
			a.push_back(vec[i]);
			b.push_back(vec[i + 1]);
		}
	}
	if (vec.size() % 2 != 0)
		b.push_back(vec.back());
}

std::deque<PmergeMe::Int> PmergeMe::rec(std::deque<Int> vec)
{
	std::deque<Int> a;
	std::deque<Int> b;
	std::deque<Int> sorted_b;

	if (vec.size() == 1)
		return (vec);
	makePair(vec, a, b);
	std::deque<Int> chain = rec(a);
	std::deque<Int> new_chain;
	restorB(sorted_b, chain, b);
	insert(new_chain, chain, sorted_b);
	return (new_chain);
}

void PmergeMe::run()
{
	double	diff1;

	std::cout << "befor: ";
	for (size_t i = 0; i < _vec.size(); ++i)
	std::cout << " " << _vec[i].getValue();
	std::cout << std::endl;

	double	time = getCurrentTime();
	_vec = rec(_vec);
	diff1 = getCurrentTime() - time;

	time = getCurrentTime();
	_deq = rec(_deq);
	double diff2 = getCurrentTime() - time;

	std::cout << "after: ";
	for (size_t i = 0; i < _vec.size(); ++i)
		std::cout << " " << _vec[i].getValue();
	std::cout << std::endl;

	std::cout << "Time to process a range of " << _vec.size() << " elements with std::vector[..] : " << diff1 << " us" << std::endl;
	std::cout << "Time to process a range of " << _deq.size() << " elements with std::deque[..] : " << diff2 << " us" << std::endl;
}

PmergeMe::~PmergeMe() {}