/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PhoneBook.hpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dajesus- <dajesus-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/15 20:26:00 by dajesus-          #+#    #+#             */
/*   Updated: 2026/03/25 10:48:27 by dajesus-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PHONEBOOK_HPP
#define PHONEBOOK_HPP

#include "Contact.hpp"

#include <iostream>
#include <iomanip>
#include <cctype>
#include <string>

class PhoneBook
{
    public:
        PhoneBook();
        ~PhoneBook();
        void addContact(const Contact &c);

        void displayHelp() const;
        bool addContactFromInput();
        void searchContactFromInput() const;

    private:
        Contact _contacts[8];
        int     _count;
        int     _nextIndex;
};

#endif
