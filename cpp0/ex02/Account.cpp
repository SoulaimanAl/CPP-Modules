#include "Account.hpp"
#include <iostream>
#include <ctime>

int Account::_nbAccounts = 0;
int Account::_totalAmount = 0;
int Account::_totalNbDeposits = 0;
int Account::_totalNbWithdrawals = 0;

Account::Account(int initial_deposit) : _accountIndex(_nbAccounts), _amount(initial_deposit), _nbWithdrawals(0)
{
	_nbAccounts++;
	_totalAmount += initial_deposit;
	_displayTimestamp();
	std::cout << "index:" << _accountIndex << ";amount:" << _amount << ";created\n"; 
}

Account::~Account(void)
{
	_displayTimestamp();
	std::cout << "index:" << _accountIndex << ";amount:" << _amount << ";closed\n"; 
}


int	Account::getNbAccounts() {    return (_nbAccounts);}

int	Account::getTotalAmount() {    return (_totalAmount);}

int	Account::getNbDeposits() {    return (_totalNbDeposits);}

int	Account::getNbWithdrawals() {    return (_totalNbWithdrawals);}

void	Account::displayAccountsInfos()
{
    _displayTimestamp();
    std::string strs[4] = {"accounts:", ";total:", ";deposits:", ";withdrawals:"};
    int     nums[4] = {_nbAccounts, _totalAmount, _totalNbDeposits, _totalNbWithdrawals};

    for (int i = 0; i < 4; i++)
    {
        std::cout << strs[i] << nums[i];
    }
    std::cout << std::endl;
}

void	Account::makeDeposit( int deposit )
{
    _displayTimestamp();
    _amount += deposit;
    _nbDeposits++;
    _totalAmount += deposit;
    _totalNbDeposits++;
    std::cout << "index:" << _accountIndex << ";p_amount:" << _amount - deposit << ";deposit:" << deposit << ";amount:" << _amount << ";nb_deposits:" << _nbDeposits << std::endl;
}

bool	Account::makeWithdrawal( int withdrawal )
{
    _displayTimestamp();
    if (_amount >= withdrawal)
    {
        _amount -= withdrawal;
        _nbWithdrawals++;
        _totalAmount -= withdrawal;
        _totalNbWithdrawals++;
        std::cout << "index:" << _accountIndex << ";p_amount:" << _amount + withdrawal << ";withdrawal:" << withdrawal << ";amount:" << _amount << ";nb_withdrawals:" << _nbWithdrawals << std::endl;
        return (true);
    }
    std::cout << "index:" << _accountIndex << ";p_amount:" << _amount << ";withdrawal:refused" << std::endl;
    return (false);
}

int		Account::checkAmount( void ) const {    return (_amount);}

void	Account::displayStatus( void ) const
{
    _displayTimestamp();
    std::string strs[4] = {"index:", ";amount:", ";deposits:", ";withdrawals:"};
    int     nums[4] = {_accountIndex, _amount, _nbDeposits, _nbWithdrawals};

    for (int i = 0; i < 4; i++)
    {
        std::cout << strs[i] << nums[i];
    }
    std::cout << std::endl;
}

void	Account::_displayTimestamp()
{
	char	buf[20];
	time_t now = std::time(NULL);
	struct tm* t = std::localtime(&now);
	std::strftime(buf, sizeof(buf), "[%Y%m%d_%H%M%S] ", t);
	std::cout << buf;
}