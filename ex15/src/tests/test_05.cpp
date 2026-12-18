/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test_05.cpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jeperez- <jeperez-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/13 11:49:17 by jeperez-          #+#    #+#             */
/*   Updated: 2026/10/14 13:06:04 by jeperez-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "tests.hpp"

void test_cosine(void)
{
	Vector<Complex> v1;
	v1.add(Complex(1, 0));
	v1.add(Complex(0, 1));
	std::cout << "cos(" << v1 << ", " << v1 << ") = "  << cosine(v1, v1) << std::endl;
	
	Vector<Complex> v2;
	v2.add(Complex(0, 1));
	v2.add(Complex(1, 0));
	std::cout << "cos(" << v1 << ", " << v2 << ") = "  << cosine(v1, v2) << std::endl;
	
	Vector<Complex> v3;
	v3.add(Complex(-1, 0));
	v3.add(Complex(1, 0));
	
	Vector<Complex> v4;
	v4.add(Complex(1, 0));
	v4.add(Complex(-1, 0));
	std::cout << "cos(" << v3 << ", " << v4 << ") = " <<  cosine(v3, v4) << std::endl;
	
	Vector<Complex> v5;
	v5.add(Complex(2, 0));
	v5.add(Complex(1, 0));
	
	Vector<Complex> v6;
	v6.add(Complex(4, 0));
	v6.add(Complex(2, 0));
	std::cout << "cos(" << v5 << ", " << v6 << ") = "  << cosine(v5, v6) << std::endl;
	
	Vector<Complex> v7;
	v7.add(Complex(1, 0));
	v7.add(Complex(2, 0));
	v7.add(Complex(3, 0));
	
	Vector<Complex> v8;
	v8.add(Complex(4, 0));
	v8.add(Complex(5, 0));
	v8.add(Complex(6, 0));
	std::cout << "cos(" << v7 << ", " << v8 << ") = " << cosine(v7, v8) << std::endl;
	
}
