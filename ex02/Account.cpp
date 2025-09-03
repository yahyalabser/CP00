/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Account.cpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ylabser <ylabser@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/25 19:05:11 by ylabser           #+#    #+#             */
/*   Updated: 2025/08/25 19:05:11 by ylabser          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Account.hpp"
#include <iostream>
#include <ctime>
#include <iomanip>

int	Account::_nbAccounts = 0;
int	Account::_totalAmount = 0 ;
int	Account::_totalNbDeposits = 0 ;
int	Account::_totalNbWithdrawals = 0;

void Account::_displayTimestamp(void)
{
   std::time_t t = std::time(nullptr);
   std::tm* now = std::localtime(&t);
   std::cout << "["
               << (now->tm_year + 1900)
               << std::setfill('0') << std::setw(2) << (now->tm_mon + 1)
               << std::setfill('0') << std::setw(2) << now->tm_mday << "_"
               << std::setfill('0') << std::setw(2) << now->tm_hour
               << std::setfill('0') << std::setw(2) << now->tm_min
               << std::setfill('0') << std::setw(2) << now->tm_sec << "]";
}

Account::Account( int initial_deposit )
   : _accountIndex(_nbAccounts),
   _amount(initial_deposit),
   _nbDeposits(0),
   _nbWithdrawals(0)
{
   _nbAccounts++;
   _totalAmount += initial_deposit;
   _displayTimestamp();
   std::cout << "index:" << _accountIndex
               << ";amount:" << _amount
               << ";created" << std::endl;
}

Account::~Account(void)
{
   _displayTimestamp();
   std::cout << "index:" << _accountIndex
               << ";amount:" << _amount
               << ";closed" << std::endl;
}

int	Account::getNbAccounts( void ) { return _nbAccounts;}
int	Account::getTotalAmount( void ) { return _totalAmount;}
int	Account::getNbDeposits( void ) { return _totalNbDeposits;}
int	Account::getNbWithdrawals( void ) { return _totalNbWithdrawals;}

void	Account::displayAccountsInfos( void )
{
   _displayTimestamp();
   std::cout << "accounts:" << getNbAccounts()
            << ";total:" << getTotalAmount()
            << ";deposits:" << getNbDeposits()
            << ";withdrawals:" << getNbWithdrawals()
            << std::endl;
}

void	Account::makeDeposit( int deposit )
{
   _displayTimestamp();
   std::cout << "index:" << _accountIndex
               << ";p_amount:" << _amount
               << ";deposit:" << deposit;
   _amount += deposit;
   _nbDeposits++;
   _totalAmount += deposit;
   _totalNbDeposits++;
   std::cout << ";amount:" << _amount
               << ";nb_deposits:" << _nbDeposits
               << std::endl;
}

bool	Account::makeWithdrawal( int withdrawal )
{
   _displayTimestamp();
   std::cout << "index:" << _accountIndex
               << ";p_amount:" << _amount;
   if (withdrawal > _amount)
   {
      std::cout << ";withdrawal:refused" << std::endl;
      return false;
   }
   _amount -= withdrawal;
   _nbWithdrawals++;
   _totalAmount -= withdrawal;
   _totalNbWithdrawals++;
   std::cout << ";withdrawal:" << withdrawal
               << ";amount:" << _amount
               << ";nb_withdrawals:" << _nbWithdrawals
               << std::endl;
   return true;
}

int		Account::checkAmount( void ) const { return _amount; }

void	Account::displayStatus( void ) const
{
   _displayTimestamp();
   std::cout << "index:" << _accountIndex
               << ";amount:" << _amount
               << ";deposits:" << _nbDeposits
               << ";withdrawals:" << _nbWithdrawals
               << std::endl;
}
