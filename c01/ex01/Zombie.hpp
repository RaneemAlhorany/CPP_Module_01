/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Zombie.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ralhoura <ralhoura@student.42amman.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/18 06:38:23 by ralhoura          #+#    #+#             */
/*   Updated: 2026/07/18 06:38:23 by ralhoura         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ZOMBIE_HPP
#define ZOMBIE_HPP

#include <string>

class Zombie
{
    private:
        std::string name;

    public:
        // constructors
        Zombie();
        // destructor
        ~Zombie();

        // member function
        void setName(std::string name); 
        void announce( void ); 
};

Zombie* zombieHorde(int N, std::string name);

#endif

