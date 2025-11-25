/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PhoneBook.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: idjakovi <idjakovi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/11 16:19:38 by idjakovi          #+#    #+#             */
/*   Updated: 2025/04/22 17:59:19 by idjakovi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PhoneBook.hpp"

Contact::Contact() {}

Contact::Contact(const std::string& firstName, const std::string& lastName, 
                 const std::string& nickname, const std::string& phoneNumber, 
                 const std::string& darkestSecret)
{
    details[0] = firstName;
    details[1] = lastName;
    details[2] = nickname;
    details[3] = phoneNumber;
    details[4] = darkestSecret;
}

void Contact::fill_contact()
{
    std::string tmp;
    for (int i = 0; i < 5; i++)
    {   
        ask_details(i);
        std::getline(std::cin, tmp);
        if (!tmp.empty())
            details[i] = tmp;
        else
        {
            std::cout << "Error: need an input" << std::endl;
            i -= 1;
        }
    }
}

void Contact::display_contact(int index) const
{
    std::cout << "|" << std::setw(10) << index << "|";
    for (int i = 0; i < 3; i++)
    {
        std::string str = details[i];
        if (str.length() > 10)
            str = str.substr(0, 9) + ".";
        std::cout << std::setw(10) << str << "|";
    }
    std::cout << std::endl;
}


void Contact::display_one_contact() const
{
    for (int i = 0; i < 5; i++)
    {
        ask_details(i);
        std::cout << details[i] << std::endl;
    }
}

void Contact::ask_details(int i) const
{
    if (i == 0) std::cout << "First name: ";
    else if (i == 1) std::cout << "Last name: ";
    else if (i == 2) std::cout << "Nickname: ";
    else if (i == 3) std::cout << "Phone number: ";
    else if (i == 4) std::cout << "Darkest secret: ";
}

PhoneBook::PhoneBook() {}

void PhoneBook::addContact(const Contact& contact, int index) 
{
    if (index >= 0 && index < 8)
        contacts[index] = contact;
}

void PhoneBook::displayAllContacts(int nb_contacts) const
{
    if (nb_contacts > 8)
        nb_contacts = 8;
    for (int i = 0; i < nb_contacts; i++)
        contacts[i].display_contact(i + 1);
}

void PhoneBook::displayOneContact(int index) const
{
    contacts[index].display_one_contact();
}

int get_user_inputs(void)
{
    std::string input;
    Contact newContact;
    PhoneBook book;
    int i = 0;
    int nb_contacts = 0;
    while (1)
    {
        std::cout << "-> ";
        std::getline(std::cin, input);
        if (input == "ADD")
        {
            newContact.fill_contact();
            book.addContact(newContact, i++);
            nb_contacts++;
            if (i > 7)
                i = 0;
        }
        else if (input == "SEARCH" && nb_contacts > 0)
        {    
            book.displayAllContacts(nb_contacts);
            for (bool flag = false; !flag; )
            {
                std::cout << "Enter an index: ";
                std::getline(std::cin, input);
                if (!input.empty() && std::isdigit(input[0]) && input.size() == 1)
                {
                    int index = (input[0] - '0') - 1;
                    if (index >= 0 && index <= 7 && index < nb_contacts)
                    {
                        book.displayOneContact(index);
                        flag = true;
                    }
                    else
                        std::cout << "Wrong index, try again." << std::endl;
                }
                else
                    std::cout << "Wrong index, try again." << std::endl;
            }
        }
        else if (input == "EXIT")
            return(0);
    }
}

int main(int argc, char **argv)
{
    (void)argv;
    if (argc != 1)
    {
        std::cout << "Error: no args needed" << std::endl;
        return(1);
    }
    get_user_inputs();
    return(0);
}
