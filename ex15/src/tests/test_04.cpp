/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test_04.cpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jeperez- <jeperez-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/13 11:49:17 by jeperez-          #+#    #+#             */
/*   Updated: 2026/10/14 12:49:23 by jeperez-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "tests.hpp"

void test_norms(void)
{
	Vector<Complex> v1;
	v1.add(Complex(0, 0));
	v1.add(Complex(0, 0));
	v1.add(Complex(0, 0));
	std::cout << "v1: " << v1 << " => 1-norm: " << v1.norm_1() << ", 2-norm: ";
	std::cout << v1.norm() << ", inf-norm: " << v1.norm_inf() << std::endl;
	
	Vector<Complex> v2;
	v2.add(Complex(3, 4));
	v2.add(Complex(1, 2));
	v2.add(Complex(2, 0));
	std::cout << "v2: " << v2 << " => 1-norm: " << v2.norm_1() << ", 2-norm: ";
	std::cout << v2.norm() << ", inf-norm: " << v2.norm_inf() << std::endl;
	
	Vector<Complex> v3;
	v3.add(Complex(-1, 0));
	v3.add(Complex(-2, 0));
	std::cout << "v3: " << v3 << " => 1-norm: " << v3.norm_1() << ", 2-norm: ";
	std::cout << v3.norm() << ", inf-norm: " << v3.norm_inf() << std::endl;
}
