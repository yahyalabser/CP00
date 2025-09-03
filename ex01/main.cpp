/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ylabser <ylabser@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/25 19:04:46 by ylabser           #+#    #+#             */
/*   Updated: 2025/08/25 19:04:46 by ylabser          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PhoneBook.hpp"
#include <iostream>
#include <sstream>

std::string promptNonEmpty(const std::string& message)
{
   std::string input;
   while (true)
   {
      std::cout << message;
      std::getline(std::cin, input);
      if (!input.empty())
         return input;
      std::cout << "Empty line." << std::endl; 
   }
}

Contact createContact()
{
   std::string firstName, lastName, nickName, phoneNumber, darkestSecret;

   firstName = promptNonEmpty("First name: ");
   lastName = promptNonEmpty("Last name: ");
   nickName = promptNonEmpty("Nickname: ");
   phoneNumber = promptNonEmpty("Phone Number: ");
   darkestSecret = promptNonEmpty("Darkest secret: ");

   Contact contact;
   contact.setContact(firstName, lastName, nickName, phoneNumber, darkestSecret);

   return contact;
}

int main ()
{
   PhoneBook phoneBook;
   std::string command;

   while (true)
   {
      std::cout << "Enter command (ADD, SEARCH, EXIT): ";
      std::getline(std::cin, command);
      if (command == "ADD")
      {
         Contact contact = createContact();
         phoneBook.addContact(contact);
      }
      else if (command == "SEARCH")
      {
         phoneBook.displayContacts();
         if (phoneBook.getCount() > 0)
         {
            std::cout << "Enter index for details: ";
            std::string indexStr;
            std::getline(std::cin, indexStr);
            int index;
            std::istringstream iss(indexStr);
            if (!(iss >> index)) {
               std::cout << "Index invalide." << std::endl;
               continue;
            }
            phoneBook.displayContactDetails(index);
         }
      }
      else if (command == "EXIT")
         break;
      else
         std::cout << "Unknown command." << std::endl;
   }
   return 0;
}
