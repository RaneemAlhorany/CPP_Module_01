/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ralhoura <ralhoura@student.42amman.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/18 06:38:07 by ralhoura          #+#    #+#             */
/*   Updated: 2026/07/18 06:38:07 by ralhoura         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

int main()
{
    int N = 5;

    Zombie* horde = zombieHorde(N, "Zombie");
    for (int i = 0; i < N; i++)
        horde[i].announce();

    delete[] horde;
    return 0;
}
