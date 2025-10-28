/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Zombie.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yafahfou <yafahfou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/28 13:34:16 by yafahfou          #+#    #+#             */
/*   Updated: 2025/10/28 19:41:18 by yafahfou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ZOMBIE_HPP
#define ZOMBIE_HPP

#include <iostream>
#include <vector>

class Zombie
{
    private:
        std::string name;
        
    public:
        Zombie();
        ~Zombie();
        void    setName(const std::string &name);
        void    announce();
        
};

Zombie* zombieHorde( int N, std::string name );

#endif