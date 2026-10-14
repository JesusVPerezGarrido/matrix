/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jeperez- <jeperez-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/02 11:03:33 by jeperez-          #+#    #+#             */
/*   Updated: 2026/10/07 11:09:34 by jeperez-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "funcs.hpp"

void test_norms(void)
{
	Vector<float> v1;
	v1.add(0.f);
	v1.add(0.f);
	v1.add(0.f);
	std::cout << "v1: " << v1 << " => 1-norm: " << v1.norm_1() << ", 2-norm: ";
	std::cout << v1.norm() << ", inf-norm: " << v1.norm_inf() << std::endl;
	
	Vector<float> v2;
	v2.add(1.f);
	v2.add(2.f);
	v2.add(3.f);
	std::cout << "v2: " << v2 << " => 1-norm: " << v2.norm_1() << ", 2-norm: ";
	std::cout << v2.norm() << ", inf-norm: " << v2.norm_inf() << std::endl;
	
	Vector<float> v3;
	v3.add(-1.f);
	v3.add(-2.f);
	std::cout << "v3: " << v3 << " => 1-norm: " << v3.norm_1() << ", 2-norm: ";
	std::cout << v3.norm() << ", inf-norm: " << v3.norm_inf() << std::endl;
}

int main(void)
{
	test_norms();
	return (0);
}
