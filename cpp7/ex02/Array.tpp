
template <typename T>
Array<T>::Array()
{
	arr = new T[10];
	len = 10;
}

template <typename T>
Array<T>::Array( unsigned int n )
{
	arr = new T[n];
	len = n;
}

template <typename T>
Array<T>& Array<T>::operator=( const Array<T> &P )
{
	if (this != &P)
	{
		delete[] this->arr;
		this->arr = new T[P.len];
		for (unsigned int i = 0; i < P.len; ++i)
			this->arr[i] = P.arr[i];
		this->len = P.len;
	}
	return (*this);
}

template <typename T>
Array<T>::Array( Array<T> &P )
{
	this->arr = new T[P.len];
	for (unsigned int i = 0; i < P.len; ++i)
		this->arr[i] = P.arr[i];
	this->len = P.len;
}

template <typename T>
int	Array<T>::operator[](int P) const
{
	if (P < 0 || (unsigned int)P >= this->len)
		throw IndexIsOutOfBounds();
	return (this->arr[P]);
}

template <typename T>
int	&Array<T>::operator[](int P)
{
	if (P < 0 || (unsigned int)P >= this->len)
		throw IndexIsOutOfBounds();
	return (this->arr[P]);
}

template <typename T>
unsigned int& Array<T>::size() const { return (this->len); }

template <typename T>
const char* Array<T>::IndexIsOutOfBounds::what() const throw() { return ("Index is out of bounds!"); }

template <typename T>
Array<T>::~Array()
{
	delete[] this->arr;
}