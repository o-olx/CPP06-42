/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScalarConverter.cpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ocviller <ocviller@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/21 16:11:40 by ocviller          #+#    #+#             */
/*   Updated: 2026/12/22 16:51:39 by ocviller         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScalarConverter.hpp"

void fromSpecial(std::string input)
{    
    std::cout << "char: impossible\n";
    std::cout << "int: impossible\n";
    if (input == "nan" || input == "nanf")
    {
        std::cout << "float: " << std::numeric_limits<float>::quiet_NaN() << "f\n";
        std::cout << "double: " << std::numeric_limits<double>::quiet_NaN() << "\n";
    }
    else
    {
        std::cout << "float: " << ((input == "+inf" || input == "+inff") ? std::numeric_limits<float>::infinity() : -std::numeric_limits<float>::infinity()) << "f\n";
        std::cout << "double: " << ((input == "+inf" || input == "+inff") ? std::numeric_limits<double>::infinity() : -std::numeric_limits<double>::infinity()) << "\n";
    }
}

void fromInt(std::string input)
{
    std::cout << "JAPPELLE INT\n";
    if (isInfNan(input))
        return ;
    double nbr = atof(input.c_str());
    charHandle(nbr);
    if (inRange(nbr))
        std::cout << "int: " << static_cast<int>(nbr) << "\n";
    std::cout << "float: " << std::fixed << std::setprecision(1) << static_cast<float>(nbr) << "f\n";
    std::cout << "double: " << std::fixed << std::setprecision(1) << static_cast<double>(nbr) << "\n";
}

void fromFloat(std::string input)
{
    std::cout << "JAPPELLE FLOAT\n";
    if (isInfNan(input))
        return;
    float nbr = atof(input.c_str());
    int intNbr = static_cast<int>(round(nbr));
    charHandle(intNbr);
    if (inRange(nbr))
        std::cout << "int: " << intNbr << "\n";
    std::cout << "float: " << std::fixed << std::setprecision(std::numeric_limits<float>::digits10) << nbr << "f\n";
    std::cout << "double: " << std::fixed << std::setprecision(std::numeric_limits<double>::digits10) << static_cast<double>(nbr) << "\n";
}

void fromDouble(std::string input)
{
    std::cout << "JAPPELLE DOUBLE\n";
    if (isInfNan(input))
        return;
    double nbr = atof(input.c_str());
    int intNbr = static_cast<int>(round(nbr));
    charHandle(intNbr);
    if (inRange(nbr))
        std::cout << "int: " << intNbr << "\n";
    std::cout << "float: " << std::fixed << std::setprecision(std::numeric_limits<float>::digits10) << static_cast<float>(nbr) << "f\n";
    std::cout << "double: " << std::fixed << std::setprecision(std::numeric_limits<double>::digits10) << nbr << "\n";
}

void fromChar(std::string input)
{
    std::cout << "JAPPELLE CHAR\n";
    if (isInfNan(input))
        return;
    char c = input[0];
    std::cout << "char: '" << c << "'\n";
    std::cout << "int: " << static_cast<int>(c) << "\n";
    std::cout << "float: " << std::fixed << std::setprecision(1) << static_cast<float>(c) << "f\n";
    std::cout << "double: " << std::fixed << std::setprecision(1) << static_cast<double>(c) << "\n";
}

std::string findType(std::string input)
{
    size_t retour = 0;
    std::string pseudoLit[6] = {"-inf", "+inf", "nan", "-inff", "+inff", "nanf"};
    for (int i = 0; i < 6; i++)
        if (input == pseudoLit[i])
            return ("special");
    if (input.length() == 1 && isascii(input[0]) && !isdigit(input[0]))
        return ("char");
    for (int i = 0; input[i]; i++)
    {
        if (!isdigit(input[i]) && input[i] != '.' && input[i] != 'f' && input[i] != '-' && input[i] != '+')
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
    std::string types[5] = {"char", "int", "float", "double", "special"};
    void (*functions[5])(std::string) = {&fromChar, &fromInt, &fromFloat, &fromDouble, &fromSpecial};
    for (int i = 0; i < 5; i++)
        if (type == types[i])
            (*functions[i])(input);
}
