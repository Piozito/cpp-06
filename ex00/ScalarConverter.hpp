/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScalarConverter.hpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aaleixo- <aaleixo-@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/15 10:55:28 by aaleixo-          #+#    #+#             */
/*   Updated: 2025/12/18 11:59:50 by aaleixo-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SCALARCONVERTER_HPP
#define SCALARCONVERTER_HPP

#include <iostream>
#include <cstdlib>
#include <limits>

#define INT_MAX std::numeric_limits<int>::max()
#define INT_MIN -std::numeric_limits<int>::max()
#define FLOAT_MAX std::numeric_limits<float>::max()
#define FLOAT_MIN -std::numeric_limits<float>::max()
#define DOUBLE_MAX std::numeric_limits<double>::max()
#define DOUBLE_MIN -std::numeric_limits<double>::max()

class ScalarConverter
{
private:
    ScalarConverter();
    ~ScalarConverter();
    ScalarConverter(const ScalarConverter &copy);
    ~ScalarConverter();
    ScalarConverter &operator=(ScalarConverter const &a);

public:
    static void convert(std::string input);
    class NonDisplayableCharException : public std::exception
    {
    public:
        virtual const char *what() const throw();
    };
};

#endif