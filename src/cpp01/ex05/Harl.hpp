/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Harl.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yaminikonka <yaminikonka@student.42.fr>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/18 22:17:24 by yaminikonka       #+#    #+#             */
/*   Updated: 2026/10/18 22:19:40 by yaminikonka      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#pragma once
#ifndef __HARL_H__
#define __HARL_H__

#include <iostream>
#include <string>

namespace harl
{
    class Harl
    {
        private:
            void debug(void);
            void info(void);
            void warning(void);
            void error(void);
        public:
            void complain(std::string level);
    }
}

#endif