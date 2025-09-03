/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Contact.cpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ylabser <ylabser@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/25 19:04:38 by ylabser           #+#    #+#             */
/*   Updated: 2025/08/25 19:04:38 by ylabser          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Contact.hpp"

Contact::Contact() {}

void Contact::setContact(const std::string& firstName,
                     const std::string& lastName,
                     const std::string& nickName,
                     const std::string& phoneNumber,
                     const std::string& darkestSecret)
{
   this->firstName = firstName;
   this->lastName = lastName;
   this->nickName = nickName;
   this->phoneNumber = phoneNumber;
   this->darkestSecret = darkestSecret;
}

std::string Contact::getFirstName() const { return firstName; }
std::string Contact::getLastName() const { return lastName; }
std::string Contact::getNickName() const { return nickName; }
std::string Contact::getPhoneNumber() const { return phoneNumber; }
std::string Contact::getDarkestSecret() const { return darkestSecret; }