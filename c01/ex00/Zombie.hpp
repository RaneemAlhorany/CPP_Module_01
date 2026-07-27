/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Zombie.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ralhoura <ralhoura@student.42amman.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/14 00:36:54 by ralhoura          #+#    #+#             */
/*   Updated: 2026/07/14 00:36:54 by ralhoura         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ZOMBIE_HPP
#define ZOMBIE_HPP

#include <string>
#include <iostream>

class Zombie
{
private:
    // member variable
    std::string name;


public:
    // constructors  
    Zombie(std::string name);
    // destructor
    ~Zombie();

    // member function
    void announce( void ); 

};


    // non-member functions
    Zombie* newZombie(std::string name);
    void randomChump(std::string name);

#endif