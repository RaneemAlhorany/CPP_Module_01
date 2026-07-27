/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanB.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ralhoura <ralhoura@student.42amman.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/19 10:44:44 by ralhoura          #+#    #+#             */
/*   Updated: 2026/07/19 10:44:44 by ralhoura         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef HUMANB_HPP
#define HUMANB_HPP

#include <string>
#include "Weapon.hpp"


class HumanB
{
    private :
        std::string name;
        Weapon * weapon;

    public :
        HumanB(std::string name);
        void setWeapon(Weapon& weapon);
        void attack() const;

};

#endif