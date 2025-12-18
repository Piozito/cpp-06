/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Base.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aaleixo- <aaleixo-@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/18 13:21:26 by aaleixo-          #+#    #+#             */
/*   Updated: 2025/12/18 14:40:40 by aaleixo-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Base.hpp"

Base::~Base()
{
}

Base *generate(void)
{
    int i = rand() % 3;

    if (i == 0)
        return (new A());
    if (i == 1)
        return (new B());
    else
        return (new C());
}

void identify(Base *p)
{
    void *ptr;

    if ((ptr = dynamic_cast<A *>(p)))
        std::cout << "The class is 'A'" << std::endl;
    else if ((ptr = dynamic_cast<B *>(p)))
        std::cout << "The class is 'B'" << std::endl;
    else if ((ptr = dynamic_cast<C *>(p)))
        std::cout << "The class is 'C'" << std::endl;
}

void identify(Base &p)
{
    try
    {
        A &a = dynamic_cast<A &>(p);
        (void)a;
        std::cout << "The class is 'A'" << std::endl;
    }
    catch (std::exception &e)
    {
    }
    try
    {
        B &b = dynamic_cast<B &>(p);
        (void)b;
        std::cout << "The class is 'B'" << std::endl;
    }
    catch (std::exception &e)
    {
    }
    try
    {
        C &c = dynamic_cast<C &>(p);
        (void)c;
        std::cout << "The class is 'C'" << std::endl;
    }
    catch (std::exception &e)
    {
    }
}