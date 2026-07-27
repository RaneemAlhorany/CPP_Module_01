/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Weapon.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ralhoura <ralhoura@student.42amman.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/19 10:45:05 by ralhoura          #+#    #+#             */
/*   Updated: 2026/07/19 10:45:05 by ralhoura         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef WEAPON_HPP
#define WEAPON_HPP

#include <string>

class Weapon {

    private: 
        std::string type;
    
    public :
        Weapon(std::string type);
        // returns the type of the weapon (as a reference to a string)
        const std::string& getType() const;
        void setType(const std::string& type);
};

#endif