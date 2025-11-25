/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PhoneBook.hpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: idjakovi <idjakovi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/15 16:29:12 by idjakovi          #+#    #+#             */
/*   Updated: 2025/04/22 17:54:36 by idjakovi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once

#include <iostream>
#include <string>
#include <iomanip>

class Contact {
public:
    Contact();
    Contact(const std::string& firstName, const std::string& lastName, 
            const std::string& nickname, const std::string& phoneNumber, 
            const std::string& darkestSecret);

    void fill_contact();
    void display_contact(int index) const;
    void display_one_contact() const;

private:
    std::string details[5];
    void ask_details(int i) const;
};

class PhoneBook {
public:
    PhoneBook();
    void addContact(const Contact& contact, int index);
    void displayAllContacts(int nb_contacts) const;
    void displayOneContact(int index) const;

private:
    Contact contacts[8];
};
