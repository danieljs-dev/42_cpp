/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dajesus- <dajesus-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/15 20:26:00 by dajesus-          #+#    #+#             */
/*   Updated: 2026/03/25 10:47:12 by dajesus-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PhoneBook.hpp"

int main()
{
    PhoneBook phoneBook;
    std::string cmd;

    while (true)
    {
        phoneBook.displayHelp();
        if (!std::getline(std::cin, cmd))
            break;

        if (cmd == "EXIT")
            break;
        else if (cmd == "ADD")
        {
            if (!phoneBook.addContactFromInput())
                break;
        }
        else if (cmd == "SEARCH")
            phoneBook.searchContactFromInput();
        else
            continue;
    }
    return 0;
}
