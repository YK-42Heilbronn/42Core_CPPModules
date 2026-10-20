/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Harl.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yaminikonka <yaminikonka@student.42.fr>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/18 22:17:24 by yaminikonka       #+#    #+#             */
/*   Updated: 2026/10/21 00:46:12 by yaminikonka      ###   ########.fr       */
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
            typedef void (Harl::*DebugLevelFuncPtr)(void);
            void complain(std::string level);
    };
}

// Define ANSI Escape Codes for text styling
const std::string RESET   = "\033[0m";
const std::string RED     = "\033[31m";
const std::string GREEN   = "\033[32m";
const std::string YELLOW  = "\033[33m";
const std::string BLUE    = "\033[34m";
const std::string MAGENTA = "\033[35m";
const std::string CYAN    = "\033[36m";
const std::string BOLD    = "\033[1m";

#endif