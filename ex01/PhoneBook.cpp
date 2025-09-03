/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PhoneBook.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ylabser <ylabser@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/25 19:05:00 by ylabser           #+#    #+#             */
/*   Updated: 2025/08/25 19:05:00 by ylabser          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PhoneBook.hpp"
#include <iostream>
#include <iomanip>

PhoneBook::PhoneBook() : nextIndex(0), count(0) {}

void PhoneBook::addContact(const Contact& contact)
{
   contacts[nextIndex] = contact;
   nextIndex = (nextIndex + 1) % 8;
   if (count < 8)
      count++;
}

std::string PhoneBook::formatField(const std::string &field) const
{
   if (field.length() > 10)
      return (field.substr(0,9) + ".");
   else
      return (std::string(10 - field.length(), ' ') + field);
}

void PhoneBook::displayContacts() const
{
   std::cout << "|  Index   |First Name|Last Name | Nickname |\n";
   std::cout << "---------------------------------------------\n";
   for (int i = 0; i < count ; i++)
   {
      std::cout << "|" << std::setw(10) << i
               << "|" << formatField(contacts[i].getFirstName())
               << "|" << formatField(contacts[i].getLastName())
               << "|" << formatField(contacts[i].getNickName())
               << "|" << std::endl;
   }
}

void PhoneBook::displayContactDetails(int index) const
{
   if (index < 0 || index >= count)
   {
      std::cout << "Invalid index." << std::endl;
      return ;
   }
   std::cout << "First Name: " << contacts[index].getFirstName() << std::endl;
   std::cout << "Last Name: " << contacts[index].getLastName() << std::endl;
   std::cout << "Nickname: " << contacts[index].getNickName() << std::endl;
   std::cout << "Phone number: " << contacts[index].getPhoneNumber() << std::endl;
   std::cout << "Darkest secret: " << contacts[index].getDarkestSecret() << std::endl;
}

int PhoneBook::getCount() const { return count; }
