/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Utils.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ocviller <ocviller@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/22 16:50:20 by ocviller          #+#    #+#             */
/*   Updated: 2026/12/22 16:51:35 by ocviller         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScalarConverter.hpp"

void charHandle(int nbr)
{
    if (nbr < 0 || nbr > 127)
        std::cout << "char: impossible\n";
    else if (nbr < 32 || nbr == 127)
        std::cout << "char: Non displayable\n";
    else
        std::cout << "char: '" << static_cast<char>(nbr) << "'\n";
}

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

bool inRange(float nbr)
{
    if (nbr < std::numeric_limits<int>::min() || nbr > std::numeric_limits<int>::max())
        return (std::cout << "int: impossible\n", false);
    return (true);
}

bool isInfNan(std::string input)
{
    float check = atof(input.c_str());
    if (std::isinf(check))
        return (check > 0 ? fromSpecial("+inff") : fromSpecial("-inff"), true);
    if (std::isnan(check))
        return (fromSpecial("nanf"), true);
    return (false);
}

bool parsing(std::string input, std::string type)
{
    size_t retour = 0;
    char first = input[0];
    char end = input[input.length() - 1];
    if (type == "double" && (!countChar(input, '.') || first == '.' || end == '.'))
        return ((std::cerr << "error: parsing error\n"), false);
    if (type == "float" && (!countChar(input, '.') || !countChar(input, 'f') || end != 'f'))
        return ((std::cerr << "error: parsing error\n"), false);
    if (std::string::npos != (retour = input.find('+')) && ((retour = input.find_last_of('+')) != 0))
        return ((std::cerr << "ddderror: parsing error\n"), false);
    if (std::string::npos != (retour = input.find('-')) && ((retour = input.find_last_of('-')) != 0))
        return ((std::cerr << "error: parsing error\n"), false);
    return (true);
}
