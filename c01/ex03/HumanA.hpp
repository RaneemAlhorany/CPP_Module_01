/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanA.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ralhoura <ralhoura@student.42amman.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/19 10:44:28 by ralhoura          #+#    #+#             */
/*   Updated: 2026/07/19 10:44:28 by ralhoura         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef HUMANA_HPP
#define HUMANA_HPP

#include <string>
#include "Weapon.hpp"


class HumanA
{
    private :
        std::string name;
        Weapon &weapon;

    public :
        HumanA(std::string name, Weapon &weapon);
        void attack() const;

};

#endif