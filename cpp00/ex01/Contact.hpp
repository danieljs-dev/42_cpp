/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Contact.hpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dajesus- <dajesus-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/15 20:26:00 by dajesus-          #+#    #+#             */
/*   Updated: 2026/03/25 10:46:06 by dajesus-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CONTACT_HPP
#define CONTACT_HPP

#include <string>

class Contact
{
    public:
        Contact();
        ~Contact();

        const std::string &getFirstName(void) const;
        const std::string &getLastName(void) const;
        const std::string &getNickname(void) const;
        const std::string &getPhoneNumber(void) const;
        const std::string &getDarkestSecret(void) const;

        void setFirstName(const std::string &s);
        void setLastName(const std::string &s);
        void setNickname(const std::string &s);
        void setPhoneNumber(const std::string &s);
        void setDarkestSecret(const std::string &s);

        bool isEmpty() const;

    private:
        std::string _firstName, _lastName, _nickname, _phoneNumber, _darkestSecret;
};

#endif
