/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Harl.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ykonka <ykonka@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/18 22:17:24 by yaminikonka       #+#    #+#             */
/*   Updated: 2026/10/23 13:23:28 by ykonka           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#pragma once
#ifndef HARL_H
#define HARL_H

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