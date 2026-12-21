/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScalarConverter.hpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ocviller <ocviller@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/21 16:11:43 by ocviller          #+#    #+#             */
/*   Updated: 2026/12/21 16:18:43 by ocviller         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once

#include <iostream>
#include <string>
#include <exception>

class ScalarConverter
{
    private:
    
    public:
    ScalarConverter();
    ScalarConverter(const ScalarConverter &s);
    ScalarConverter& operator=(const ScalarConverter &s);
    ~ScalarConverter();
};

std::ostream &operator<<(std::ostream &out, const ScalarConverter &s);