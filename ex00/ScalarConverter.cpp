/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScalarConverter.cpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ocviller <ocviller@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/21 16:11:40 by ocviller          #+#    #+#             */
/*   Updated: 2026/12/21 16:58:36 by ocviller         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScalarConverter.hpp"
#include <stdlib.h>

void ToInt(std::string input);
void ToFloat(std::string input);
void ToDouble(std::string input);
void ToChar(std::string input);


void ScalarConverter::convert(std::string input)
{
    std::cout << "\n--- THIS IS USER INPUT : ---\n> " << input << ".\n";
    int test = atoi(input.c_str());
    std::cout << "THIS IS TEST : " << test << "\n";
}