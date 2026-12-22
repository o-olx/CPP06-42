/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScalarConverter.cpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ocviller <ocviller@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/21 16:11:40 by ocviller          #+#    #+#             */
/*   Updated: 2026/12/22 13:40:00 by ocviller         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScalarConverter.hpp"
#include <stdlib.h>
#include <iomanip>
#include <string>

void charHandle(int nbr)
{
    if (nbr < 0 || nbr > 127)
        std::cout << "char: impossible\n";
    else if (nbr < 32 || nbr == 127)
        std::cout << "char: Non displayable\n";
    else
        std::cout << "char: '" << static_cast<char>(nbr) << "'\n";
}

void fromInt(std::string input)
{
    int nbr = atoi(input.c_str());
    charHandle(nbr);
    std::cout << "int: " << nbr << "\n";
    std::cout << "float: " << std::fixed << std::setprecision(1) << static_cast<float>(nbr) << "f\n";
    std::cout << "double: " << std::fixed << std::setprecision(1) << static_cast<double>(nbr) << "\n";
}

void ToFloat(std::string input);
void ToDouble(std::string input);
void ToChar(std::string input);

bool countChar(std::string input, char c)
{
    int count = 0;
    for (int i = 0; input[i]; i++)
        if (input[i] == c)
            count++;
    if (count != 1)
        return (false);
    return (true);
}

bool parsing(std::string input, std::string type)
{
    char first = input[0];
    char end = input[input.length() - 1];
    if (type == "double" && (!countChar(input, '.') || first == '.' || end == '.'))
        return ((std::cerr << "error: parsing error\n"), false);
    if (type == "float" && (!countChar(input, '.') || !countChar(input, 'f') || end != 'f'))
        return ((std::cerr << "error: parsing error\n"), false);
    return (true);
}

std::string findType(std::string input)
{
    size_t retour = 0;
    if (input.length() == 1 && isascii(input[0]))
        return ("char");
    for (int i = 0; input[i]; i++)
    {
        if (!isdigit(input[i]) && input[i] != '.' && input[i] != 'f')
            return ("unknown");
    }
    if (std::string::npos != (retour = input.find('f')))
        return ("float");
    if (std::string::npos != (retour = input.find('.')))
        return ("double");
    return ("int");
}

void ScalarConverter::convert(std::string input)
{
    std::cout << "\n--- THIS IS USER INPUT : ---\n> " << input << ".\n";
    int test = atoi(input.c_str());
    std::cout << "\nTHIS IS TEST : " << test << "\n";
    std::string type = findType(input);
    std::cout << "--- THIS IS DETECTED TYPE : ---\n> " << type << "\n";
    if (!parsing(input, type))
        return;
    //ToChar(input);
    fromInt(input);
    //ToFloat(input);
    //ToDouble(input);
}
