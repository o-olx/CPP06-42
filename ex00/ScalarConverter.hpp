/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScalarConverter.hpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ocviller <ocviller@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/21 16:11:43 by ocviller          #+#    #+#             */
/*   Updated: 2026/12/22 16:52:30 by ocviller         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once

#include <iostream>
#include <string>
#include <exception>
#include <stdlib.h>
#include <iomanip>
#include <cstdlib>
#include <limits>
#include <cmath>

class ScalarConverter
{
    private:
    
    public:
    static void convert(std::string input);
};


void charHandle(int nbr);
bool countChar(std::string input, char c);
bool inRange(float nbr);
bool isInfNan(std::string input);
bool parsing(std::string input, std::string type);
void fromSpecial(std::string input);