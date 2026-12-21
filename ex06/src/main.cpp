/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jeperez- <jeperez-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/02 11:03:33 by jeperez-          #+#    #+#             */
/*   Updated: 2026/12/18 13:22:15 by jeperez-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "funcs.hpp"
#include "Matrix.hpp"
#include "Vector.hpp"

void test_cross_product(void)
{
	Vector<float> v1;
	v1.add(0);
	v1.add(0);
	v1.add(1);
	Vector<float> v2;
	v2.add(1);
	v2.add(0);
	v2.add(0);
	std::cout << "cross_product("<< v1 << ", " << v2 << "): " << cross_product(v1, v2) << std::endl;
	
	Vector<float> v3;
	v3.add(1);
	v3.add(2);
	v3.add(3);
	Vector<float> v4;
	v4.add(4);
	v4.add(5);
	v4.add(6);
	std::cout << "cross_product("<< v3 << ", " << v4 << "): " << cross_product(v3, v4) << std::endl;
	
	Vector<float> v5;
	v5.add(4);
	v5.add(2);
	v5.add(-3);
	Vector<float> v6;
	v6.add(-2);
	v6.add(-5);
	v6.add(16);
	std::cout << "cross_product("<< v5 << ", " << v6 << "): " << cross_product(v5, v6) << std::endl;
}

int main(void)
{
	std::cout << "=[ TEST CROSS PRODUCT ]=" << std::endl;
	test_cross_product();
	return (0);
}
