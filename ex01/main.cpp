/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aaleixo- <aaleixo-@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/15 10:58:57 by aaleixo-          #+#    #+#             */
/*   Updated: 2025/12/18 13:11:54 by aaleixo-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Serializer.hpp"

int main()
{
    Data *a = new Data();
    a->user = "Fernando";
    a->id = 8132;

    std::cout << a->user << std::endl;
    std::cout << a->id << std::endl;
    uintptr_t raw = Serializer::serialize(a);
    Data *b = Serializer::deserialize(raw);
    std::cout << b->user << std::endl;
    std::cout << b->id << std::endl;

    delete a;
}
