/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Zombie.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yafahfou <yafahfou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/28 13:37:02 by yafahfou          #+#    #+#             */
/*   Updated: 2025/10/28 19:38:14 by yafahfou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

Zombie::Zombie()
{   
}

Zombie::~Zombie()
{
    
}
void    Zombie::announce()
{
    std::cout<<name<<": "<<" BraiiiiiiinnnzzzZ..."<<std::endl;
}

 void    Zombie::setName(const std::string &name)
 {
    this->name = name;
 }
 