/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ralhoura <ralhoura@student.42amman.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/14 00:36:05 by ralhoura          #+#    #+#             */
/*   Updated: 2026/07/14 00:36:05 by ralhoura         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

int main ()
{
    Zombie *z = newZombie("Zombie heap memory");
    z->announce();

    randomChump("Zombie stack memory");

    delete z;
    return (0);
}
