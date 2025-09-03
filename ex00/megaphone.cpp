/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   megaphone.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ylabser <ylabser@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/25 19:04:28 by ylabser           #+#    #+#             */
/*   Updated: 2025/08/25 19:04:28 by ylabser          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>

int main(int argc, char **argv)
{
   if (argc == 1)
   {
      std::cout << "* LOUD AND UNBEARABLE FEEDBACK NOISE *" << std::endl;
      return 0;
   }
   for (int i = 1; i < argc; ++i)
   {
      for (int j = 0; argv[i][j]; ++j)
         std::cout << (char)std::toupper(argv[i][j]);
   }
   std::cout << std::endl;
   return 0;
}
