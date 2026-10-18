/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Account.cpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yaminikonka <yaminikonka@student.42.fr>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/17 17:47:49 by yaminikonka       #+#    #+#             */
/*   Updated: 2026/10/18 20:02:03 by yaminikonka      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Account.hpp"
using namespace std;

// ALLOCATE GLOBAL MEMORY FOR STATIC ATTRIBUTES HERE:
int Account::_nbAccounts = 0;
int Account::_totalAmount = 0;
int Account::_totalNbDeposits = 0;
int Account::_totalNbWithdrawals = 0;

Account::Account(int initial_deposit)
{
    // 1. Initalize the object variables
    _amount = initial_deposit;
    _nbDeposits = 0;
    _nbWithdrawals = 0;
    
    // 2. Set account index 
    _accountIndex = getNbAccounts();
    
    // 3. Update global tracking variables
    _nbAccounts++;
    _totalAmount += initial_deposit;
    
    // 4. Output the creation log
    _displayTimestamp();
    cout << "index:" << _accountIndex;
    cout << ";amount:" << _amount;
    cout << ";created" <<endl;
}

Account::Account(void)
{
    _amount = 0;
    _nbDeposits = 0;
    _nbWithdrawals = 0;
    _accountIndex = 0;
    
    _displayTimestamp();
    cout << "index:" << _accountIndex;
    cout << ";amount:" << _amount;
    cout << ";created" <<endl;
}

Account::~Account(void)
{
    _displayTimestamp();
    cout << "index:" << _accountIndex;
    cout << ";amount:" << _amount;
    cout << ";closed" <<endl;
}

/* 
Static:
    - a static function can only access another static method or attribute
    - a regular non-static function or variable can not be accessed in a static function
    - a memory is created at Class level, all instances share this same memory, global
*/
void Account::_displayTimestamp(void)
{
    char buffer[80];
    time_t now = time(0);

    struct tm* timeInfo = localtime(&now);
    
    strftime(buffer, sizeof(buffer), "%Y%m%d_%H%M%S", timeInfo);
    
    cout << "[" << buffer << "] ";
}

int	Account::getNbAccounts( void )
{
    return (_nbAccounts);
}
int	Account::getTotalAmount( void )
{
    return (_totalAmount);
}
int	Account::getNbDeposits( void )
{
    return (_totalNbDeposits);
}
int	Account::getNbWithdrawals( void )
{
    return (_totalNbWithdrawals);
}
void	Account::displayAccountsInfos( void )
{
    _displayTimestamp();
    cout << "accounts:" << getNbAccounts();
    cout << ";total:" << getTotalAmount();
    cout << ";deposits:" << getNbDeposits();
    cout << ";withdrawals:" << getNbWithdrawals() <<endl;
}

void	Account::makeDeposit( int deposit )
{
    _displayTimestamp();
    cout << "index:" << _accountIndex;
    cout << ";p_amount:" << checkAmount();
    cout << ";deposit:" << deposit;
    _nbDeposits++;
    _amount += deposit;
    cout << ";amount:" << checkAmount();
    cout << ";nb_deposits:" << _nbDeposits <<endl;
    _totalAmount += deposit;
    _totalNbDeposits++;
}
bool	Account::makeWithdrawal( int withdrawal )
{
    _displayTimestamp();
    cout << "index:" << _accountIndex;
    cout << ";p_amount:" << checkAmount();
    if (withdrawal <= checkAmount())
    {
        cout << ";withdrawal:" << withdrawal;
        _nbWithdrawals++;
        _amount -= withdrawal;
        cout << ";amount:" << checkAmount();
        cout << ";nb_withdrawals:" << _nbWithdrawals <<endl;
        _totalAmount -= withdrawal;
        _totalNbWithdrawals++;
        return true;
    }
    cout << ";withdrawal:refused" <<endl;
    return false;
    
}

/* 
Constant:
    - a const method can not modify the class attributes
    - a const method can invoke another const method only
    - a static variable can be modified inside a const method, while it is a global variable(class level)
*/
int		Account::checkAmount( void ) const
{
    return (_amount);
}
void	Account::displayStatus( void ) const
{
    _displayTimestamp();
    cout << "index:" << _accountIndex;
    cout << ";amount:" << checkAmount();
    cout << ";deposits:" << _nbDeposits;
    cout << ";withdrawals:" << _nbWithdrawals <<endl;
}

