/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ralhoura <ralhoura@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/22 16:25:40 by ralhoura          #+#    #+#             */
/*   Updated: 2026/07/22 16:25:40 by ralhoura         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Replace.hpp"
#include <iostream>

int main (int argc, char **argv)
{
    
    if (argc != 4)
    {
        std::cerr << "Usage: " << argv[0] << " <filename> <s1> <s2>" << std::endl;
        return (1);
    }
    if (std::string(argv[2]).empty())
    {
        std::cerr << "Error: s1 cannot be empty." << std::endl;
        return (1);
    }
    Replace replace(argv[1], argv[2], argv[3]);
    replace.process();
    return (0);
}







