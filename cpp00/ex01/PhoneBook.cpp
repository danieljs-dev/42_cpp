/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PhoneBook.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dajesus- <dajesus-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/15 20:26:00 by dajesus-          #+#    #+#             */
/*   Updated: 2026/03/25 10:47:49 by dajesus-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PhoneBook.hpp"

static bool isBlank(const std::string &s)
{
    for (std::string::size_type i = 0; i < s.size(); ++i)
    {
        if (s[i] != ' ' && s[i] != '\t' && s[i] != '\n' && s[i] != '\r')
            return false;
    }
    return true;
}

static bool readRequiredLine(const std::string &label, std::string &out)
{
    while (true)
    {
        std::cout << label;
        if (!std::getline(std::cin, out))
            return false;
        if (!out.empty() && !isBlank(out))
            return true;
        std::cout << "Field cannot be empty." << std::endl;
    }
}

static std::string col10(const std::string &s)
{
    if (s.size() > 10)
        return s.substr(0, 9) + ".";
    return s;
}

PhoneBook::PhoneBook() : _contacts(), _count(0), _nextIndex(0) {}

PhoneBook::~PhoneBook() {}

void PhoneBook::displayHelp() const
{
    std::cout << "Enter a command (ADD, SEARCH, EXIT): ";
}

void PhoneBook::addContact(const Contact &c)
{
    _contacts[_nextIndex] = c;
    if (_count < 8)
        _count++;
    _nextIndex = (_nextIndex + 1) % 8;
}

bool PhoneBook::addContactFromInput()
{
    Contact contact;
    std::string value;

    if (!readRequiredLine("First Name: ", value))
        return false;
    contact.setFirstName(value);
    if (!readRequiredLine("Last Name: ", value))
        return false;
    contact.setLastName(value);
    if (!readRequiredLine("Nickname: ", value))
        return false;
    contact.setNickname(value);
    if (!readRequiredLine("Phone Number: ", value))
        return false;
    contact.setPhoneNumber(value);
    if (!readRequiredLine("Darkest Secret: ", value))
        return false;
    contact.setDarkestSecret(value);

    addContact(contact);
    return true;
}

void PhoneBook::searchContactFromInput() const
{
    if (_count == 0)
    {
        std::cout << "Phonebook is empty." << std::endl;
        return;
    }

    std::cout << std::setw(10) << "Index" << "|"
              << std::setw(10) << "FirstName" << "|"
              << std::setw(10) << "LastName" << "|"
              << std::setw(10) << "Nickname" << std::endl;

    for (int i = 0; i < _count; ++i)
    {
        std::cout << std::setw(10) << (i + 1) << "|"
                  << std::setw(10) << col10(_contacts[i].getFirstName()) << "|"
                  << std::setw(10) << col10(_contacts[i].getLastName()) << "|"
                  << std::setw(10) << col10(_contacts[i].getNickname()) << std::endl;
    }

    std::string line;
    std::cout << "Enter index to view details: ";
    if (!std::getline(std::cin, line))
        return;

    int idx = -1;
    if (line.size() == 1 && std::isdigit(static_cast<unsigned char>(line[0])))
        idx = line[0] - '0';

    if (idx < 1 || idx > _count)
    {
        std::cout << "Invalid index." << std::endl;
        return;
    }

    const Contact &c = _contacts[idx - 1];
    std::cout << "First Name: " << c.getFirstName() << std::endl;
    std::cout << "Last Name: " << c.getLastName() << std::endl;
    std::cout << "Nickname: " << c.getNickname() << std::endl;
    std::cout << "Phone Number: " << c.getPhoneNumber() << std::endl;
    std::cout << "Darkest Secret: " << c.getDarkestSecret() << std::endl;
}
