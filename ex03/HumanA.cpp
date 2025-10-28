/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanA.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yassinefahfouhi <yassinefahfouhi@studen    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/28 22:38:02 by yassinefahf       #+#    #+#             */
/*   Updated: 2025/10/28 23:05:22 by yassinefahf      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "HumanA.hpp"

HumanA::HumanA(std::string name, Weapon &weapon) : myWeapon(weapon)
{
	this->name = name;
}

void HumanA::attack()
{
	std::cout << name << " attacks with their " << myWeapon.getType() << std::endl;
}
