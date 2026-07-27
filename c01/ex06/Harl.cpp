/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Harl.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ralhoura <ralhoura@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/22 16:45:04 by ralhoura          #+#    #+#             */
/*   Updated: 2026/07/22 16:45:04 by ralhoura         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Harl.hpp"
#include <iostream>

Harl::Harl()
{
}

Harl::~Harl()
{
}


void Harl::debug(void)
{
    std:: cout << "I love having extra bacon for my "<< 
    "7XL-double-cheese-triple-pickle-specialketchup burger. I really do!" 
    << std::endl;
}

void Harl::info(void)
{
    std::cout << "I cannot believe adding more bacon costs more money."<<
     " You did not put enough bacon in my burger! " 
     << " If you did, I wouldn’t be asking for more! "<< std::endl;
}

void Harl::warning(void)
{
    std::cout << "I think I deserve to have some extra bacon for free. "
    <<"I have been coming here for years, "<<
    "whereas you started working here just last month." << std::endl;
}

void Harl::error(void)
{
    std::cout << "This is unacceptable! I want to speak to the manager now!" << std::endl;
}


void Harl::complain(std::string level)
{
    int levelIndex = -1;
    std::string levels[4] = 
        {"DEBUG", "INFO", "WARNING", "ERROR"};



    for (int i = 0; i < 4; i++)
    {
        if (levels[i] == level)
        {
            levelIndex = i;
            break;
        }
    }

    switch (levelIndex)
    {
        case 0:
            std::cout << "[ DEBUG ]" << std::endl;
            debug();
            std::cout << std::endl;
            // fall through

        case 1:
            std::cout << "[ INFO ]" << std::endl;
            info();
            std::cout << std::endl;
            // fall through

        case 2:
            std::cout << "[ WARNING ]" << std::endl;
            warning();
            std::cout << std::endl;
            // fall through

        case 3:
            std::cout << "[ ERROR ]" << std::endl;
            error();
            break;

        default:
            std::cout << "[ Probably complaining about insignificant problems ]"
                    << std::endl;
    }
}


