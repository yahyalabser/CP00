/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Contact.hpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ylabser <ylabser@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/25 19:04:42 by ylabser           #+#    #+#             */
/*   Updated: 2025/08/25 19:04:42 by ylabser          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CONTACT_HPP
# define CONTACT_HPP

# include <string>

class Contact{
   private:
      std::string firstName;
      std::string lastName;
      std::string nickName;
      std::string phoneNumber;
      std::string darkestSecret;

   public:
      Contact();
      void setContact(const std::string& firstName,
                     const std::string& lastName,
                     const std::string& nickName,
                     const std::string& phoneNumber,
                     const std::string& darkestSecret);
      std::string getFirstName() const;
      std::string getLastName() const;
      std::string getNickName() const;
      std::string getPhoneNumber() const;
      std::string getDarkestSecret() const;
};

#endif