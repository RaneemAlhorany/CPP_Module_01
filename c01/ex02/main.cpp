/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ralhoura <ralhoura@student.42amman.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/18 07:01:18 by ralhoura          #+#    #+#             */
/*   Updated: 2026/07/18 07:01:21 by ralhoura         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <string>
#include <iostream>

int main ()
{
    // variable
    std::string str = "HI THIS IS BRAIN";

    // pointer 
    std::string* stringPTR = &str;

    //reference 
    std::string& stringREF = str;

    // print the address of the string variable, the pointer and the reference
    std::cout << "the address of str : " << &str << std::endl;
    std::cout << "the address of the pointer : " << stringPTR << std::endl;
    std::cout << "the address of the reference : " << &stringREF << std::endl;
    
    // print the value of the string variable, the pointer and the reference
    std::cout << "the value of str  : "  <<str  << std::endl;
    std::cout << "the value of the pointer : "  << *stringPTR  << std::endl;
    std::cout << "the value of the reference : "  << stringREF  << std::endl;
    
    return (0);
}

