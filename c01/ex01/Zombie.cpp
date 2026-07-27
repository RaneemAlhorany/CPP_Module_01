/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Zombie.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ralhoura <ralhoura@student.42amman.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/18 06:38:15 by ralhoura          #+#    #+#             */
/*   Updated: 2026/07/18 06:38:15 by ralhoura         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"
#include <iostream>

Zombie::Zombie() : name("")
{
}

Zombie::~Zombie()
{
    std::cout << this->name << " is destroyed!" << std::endl;
}


void Zombie::setName(std::string name)
{
    this->name = name;
}

void Zombie::announce( void )
{
std::cout << name << ": BraiiiiiiinnnzzzZ..." << std::endl;

}