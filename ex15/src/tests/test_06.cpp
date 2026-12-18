/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test_06.cpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jeperez- <jeperez-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/13 11:49:17 by jeperez-          #+#    #+#             */
/*   Updated: 2026/10/13 12:08:23 by jeperez-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "tests.hpp"

void test_cross_product(void)
{
	Vector<Complex> v1;
	v1.add(Complex(0, 0));
	v1.add(Complex(0, 0));
	v1.add(Complex(1, 0));
	Vector<Complex> v2;
	v2.add(Complex(1, 0));
	v2.add(Complex(0, 0));
	v2.add(Complex(0, 0));
	std::cout << "cross_product("<< v1 << ", " << v2 << "): " << cross_product(v1, v2) << std::endl;
	
	Vector<Complex> v3;
	v3.add(Complex(1, 2));
	v3.add(Complex(2, 0));
	v3.add(Complex(3, -1));
	Vector<Complex> v4;
	v4.add(Complex(4, 0));
	v4.add(Complex(5, 1));
	v4.add(Complex(6, 0));
	std::cout << "cross_product("<< v3 << ", " << v4 << "): " << cross_product(v3, v4) << std::endl;
	
	Vector<Complex> v5;
	v5.add(Complex(4, 0));
	v5.add(Complex(2, -1));
	v5.add(Complex(-3, 2));
	Vector<Complex> v6;
	v6.add(Complex(-2, 0));
	v6.add(Complex(-5, 3));
	v6.add(Complex(16, 0));
	std::cout << "cross_product("<< v5 << ", " << v6 << "): " << cross_product(v5, v6) << std::endl;
}
