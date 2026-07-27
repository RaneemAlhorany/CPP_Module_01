/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ralhoura <ralhoura@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/22 16:45:17 by ralhoura          #+#    #+#             */
/*   Updated: 2026/07/22 16:45:17 by ralhoura         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Harl.hpp"
#include <iostream>

int main(int argc, char **argv)
{
     Harl harl;

    if (argc != 2)
    {
        std::cerr << "Usage: ./Harl <level>" << std::endl;
        return (1);
    }
    harl.complain(argv[1]);
    return (0);
}


