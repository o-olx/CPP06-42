/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ocviller <ocviller@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/21 16:11:06 by ocviller          #+#    #+#             */
/*   Updated: 2026/12/21 16:54:47 by ocviller         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScalarConverter.hpp"
#include <stdlib.h>

int main(int av, char **ag)
{
    if (av != 2 || !ag[1])
        return (std::cout << "OUUUUUUUUT\n", 0);
    std::string entry = ag[1];
    ScalarConverter::convert(entry);
}
