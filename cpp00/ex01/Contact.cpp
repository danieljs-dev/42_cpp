/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Contact.cpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dajesus- <dajesus-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/15 20:26:00 by dajesus-          #+#    #+#             */
/*   Updated: 2026/03/25 10:45:36 by dajesus-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Contact.hpp"

Contact::Contact()
    : _firstName(), _lastName(), _nickname(), _phoneNumber(), _darkestSecret()
{}

Contact::~Contact() {}

const std::string &Contact::getFirstName() const { return _firstName; }
const std::string &Contact::getLastName() const { return _lastName; }
const std::string &Contact::getNickname() const { return _nickname; }
const std::string &Contact::getPhoneNumber() const { return _phoneNumber; }
const std::string &Contact::getDarkestSecret() const { return _darkestSecret; }

void Contact::setFirstName(const std::string &s) { _firstName = s; }
void Contact::setLastName(const std::string &s) { _lastName = s; }
void Contact::setNickname(const std::string &s) { _nickname = s; }
void Contact::setPhoneNumber(const std::string &s) { _phoneNumber = s; }
void Contact::setDarkestSecret(const std::string &s) { _darkestSecret = s; }

bool Contact::isEmpty() const
{
    return _firstName.empty() || _lastName.empty() || _nickname.empty()
        || _phoneNumber.empty() || _darkestSecret.empty();
}
