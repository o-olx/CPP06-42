/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScalarConverter.cpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ocviller <ocviller@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/21 16:11:40 by ocviller          #+#    #+#             */
/*   Updated: 2026/12/21 16:21:21 by ocviller         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScalarConverter.hpp"

ScalarConverter::ScalarConverter()
{
    std::cout << "Default ScalarConverter constructor called\n";
}

ScalarConverter::ScalarConverter(const ScalarConverter &s)
{
    (void)s;
    std::cout << "Copy constructor called\n";
}

ScalarConverter& ScalarConverter::operator=(const ScalarConverter &s)
{
    (void)s;
    std::cout << "Copy assignment operator called\n";
    return (*this);
}

ScalarConverter::~ScalarConverter()
{
    std::cout << "ScalarConverter destructor called\n";
}

std::ostream &operator<<(std::ostream &out, const ScalarConverter &s)
{
    (void)s;
    out << "ScalarConverter.\n";
    return (out);
}
