
template <typename T>
MutantStack<T>::MutantStack() { std::cout << "Default Constructor called" << std::endl; }

template <typename T>
MutantStack<T>::MutantStack( MutantStack<T> &P )
{
	(void)P;
	std::cout << "Copy Constructor called" << std::endl;
}

template <typename T>
MutantStack<T> &MutantStack<T>::operator=( const MutantStack<T> &P )
{
	(void)P;
	return (*this);
}

template <typename T>
typename	MutantStack<T>::iterator MutantStack<T>::begin() { return (this->c.begin()); }

template <typename T>
typename	MutantStack<T>::iterator MutantStack<T>::end() { return (this->c.end()); }

template <typename T>
MutantStack<T>::~MutantStack() { std::cout << "Destructor called" << std::endl; }
