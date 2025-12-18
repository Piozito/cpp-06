/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScalarConverter.cpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aaleixo- <aaleixo-@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/15 10:57:34 by aaleixo-          #+#    #+#             */
/*   Updated: 2025/12/18 12:16:00 by aaleixo-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScalarConverter.hpp"

ScalarConverter::ScalarConverter()
{
}

ScalarConverter::ScalarConverter(const ScalarConverter &copy)
{
    *this = copy;
}

ScalarConverter::~ScalarConverter()
{
}

ScalarConverter &ScalarConverter::operator=(ScalarConverter const &a)
{
    if (this != &a)
        *this = a;
    return *this;
}

static bool getFabs(double num)
{
    if (num - static_cast<int>(num) < 0)
        num *= -1;
    return (num - static_cast<int>(num) < 0.0000000000001);
}

static void getChar(std::string input)
{
    char num = static_cast<char>(input[0]);
    bool fabs = getFabs(static_cast<double>(num));

    std::cout << "char: ";
    if (std::isprint(num))
        std::cout << "'" << num << "'" << std::endl;
    else
        std::cout << "Non displayable" << std::endl;

    std::cout << "int: ";
    if (num > INT_MAX || num < INT_MIN)
        std::cout << "impossible" << std::endl;
    else
        std::cout << static_cast<int>(num) << std::endl;

    std::cout << "float: ";
    if (num > FLOAT_MAX || num < FLOAT_MIN)
        std::cout << "impossible" << std::endl;
    else
        std::cout << static_cast<float>(num) << (fabs ? ".0f" : "f") << std::endl;

    std::cout << "double: ";
    if (num > DOUBLE_MAX || num < DOUBLE_MIN)
        std::cout << "impossible" << std::endl;
    else
        std::cout << static_cast<double>(num) << (fabs ? ".0" : "") << std::endl;
}

static void getInt(std::string input)
{
    long num = std::atol(input.c_str());
    bool fabs = getFabs(num);

    std::cout << "char: ";
    if (num < 0 || num > 127)
        std::cout << "impossible" << std::endl;
    else if (std::isprint(num))
        std::cout << "'" << static_cast<char>(num) << "'" << std::endl;
    else
        std::cout << "Non displayable" << std::endl;

    std::cout << "int: ";
    if (num > INT_MAX || num < INT_MIN)
        std::cout << "impossible" << std::endl;
    else
        std::cout << static_cast<int>(num) << std::endl;

    std::cout << "float: " << static_cast<float>(num) << (fabs ? ".0f" : "f") << std::endl;
    std::cout << "double: " << static_cast<double>(num) << (fabs ? ".0" : "") << std::endl;
}

static void getDouble(std::string input)
{
    double num = std::atof(input.c_str());
    bool fabs = getFabs(num);

    std::cout << "char: ";
    if (num < 0 || num > 127)
        std::cout << "impossible" << std::endl;
    else if (std::isprint(num))
        std::cout << "'" << static_cast<char>(num) << "'" << std::endl;
    else
        std::cout << "Non displayable" << std::endl;

    std::cout << "int: ";
    if (num > INT_MAX || num < INT_MIN)
        std::cout << "impossible" << std::endl;
    else
        std::cout << static_cast<int>(num) << std::endl;

    std::cout << "float: ";
    if (num > FLOAT_MAX || num < FLOAT_MIN)
        std::cout << "impossible" << std::endl;
    else
        std::cout << static_cast<float>(num) << (fabs ? ".0f" : "f") << std::endl;

    std::cout << "double: ";
    if (num > DOUBLE_MAX || num < DOUBLE_MIN)
        std::cout << "impossible" << std::endl;
    else
        std::cout << num << (fabs ? ".0" : "") << std::endl;
}

static void getFloat(std::string input)
{
    float num = std::atof(input.c_str());
    bool fabs = getFabs(num);

    std::cout << "char: ";
    if (num < 0 || num > 127)
        std::cout << "impossible" << std::endl;
    else if (std::isprint(num))
        std::cout << "'" << static_cast<char>(num) << "'" << std::endl;
    else
        std::cout << "Non displayable" << std::endl;

    std::cout << "int: ";
    if (num > INT_MAX || num < INT_MIN)
        std::cout << "impossible" << std::endl;
    else
        std::cout << static_cast<int>(num) << std::endl;

    std::cout << "float: ";
    if (num > FLOAT_MAX || num < FLOAT_MIN)
        std::cout << "impossible" << std::endl;
    else
        std::cout << num << (fabs ? ".0f" : "f") << std::endl;

    std::cout << "double: " << static_cast<double>(num) << (fabs ? ".0" : "") << std::endl;
}

static bool isSpecial(std::string input)
{
    if (input == "-inff" || input == "+inff" || input == "nanf" || input == "-inf" || input == "+inf" || input == "nan")
        return true;
    return false;
}

static void getSpecial(std::string input)
{
    if (input == "-inff" || input == "+inff" || input == "nanf")
    {
        std::cout << "char: impossible" << std::endl;
        std::cout << "int: impossible" << std::endl;
        std::cout << "float: " << input << std::endl;
        std::cout << "double: " << input.erase(input.length() - 1) << std::endl;
    }
    else if (input == "-inf" || input == "+inf" || input == "nan")
    {
        std::cout << "char: impossible" << std::endl;
        std::cout << "int: impossible" << std::endl;
        std::cout << "float: " << input << "f" << std::endl;
        std::cout << "double: " << input << std::endl;
    }
}

void ScalarConverter::convert(std::string input)
{
    if (isSpecial(input))
        getSpecial(input);
    else if (input.find_first_not_of("-0987654321") == input.npos && input.length() <= 11)
        getInt(input);
    else if (input.length() == 1 && std::isprint(input[0]))
        getChar(input);
    else if (input.find_first_not_of("-0987654321.f") == input.npos && input.length() <= 39)
        getFloat(input);
    else if (input.find_first_not_of("-0987654321.") == input.npos)
        getDouble(input);
    else
        std::cout << "Invalid input" << std::endl;
}