/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PhoneBook.hpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ylabser <ylabser@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/25 19:05:05 by ylabser           #+#    #+#             */
/*   Updated: 2025/08/25 19:05:05 by ylabser          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PHONEBOOK_HPP
# define PHONEBOOK_HPP

#include "Contact.hpp"

class PhoneBook{
   private:
      Contact contacts[8];
      int nextIndex;
      int count;
      std::string formatField(const std::string &field) const;

   public:
      PhoneBook();
      void addContact(const Contact& contact);
      void displayContacts() const;
      void displayContactDetails(int index) const;
      int getCount() const;
};

#endif