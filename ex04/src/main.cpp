/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jeperez- <jeperez-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/02 11:03:33 by jeperez-          #+#    #+#             */
/*   Updated: 2026/12/18 13:01:17 by jeperez-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Vector.hpp"
#include "Matrix.hpp"
#include "funcs.hpp"

void test_norms(void)
{
	Vector<float> v1;
	v1.add(0);
	v1.add(0);
	v1.add(0);
	std::cout << "v1: " << v1 << " => 1-norm: " << v1.norm_1() << ", 2-norm: ";
	std::cout << v1.norm() << ", inf-norm: " << v1.norm_inf() << std::endl;
	
	Vector<float> v2;
	v2.add(3);
	v2.add(1);
	v2.add(2);
	std::cout << "v2: " << v2 << " => 1-norm: " << v2.norm_1() << ", 2-norm: ";
	std::cout << v2.norm() << ", inf-norm: " << v2.norm_inf() << std::endl;
	
	Vector<float> v3;
	v3.add(-1);
	v3.add(-2);
	std::cout << "v3: " << v3 << " => 1-norm: " << v3.norm_1() << ", 2-norm: ";
	std::cout << v3.norm() << ", inf-norm: " << v3.norm_inf() << std::endl;
}

int main(void)
{
	std::cout << "=[ TEST NORMS ]=" << std::endl;
	test_norms();
	return (0);
}
