/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jeperez- <jeperez-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/02 11:03:33 by jeperez-          #+#    #+#             */
/*   Updated: 2026/12/18 13:10:45 by jeperez-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Matrix.hpp"
#include "Vector.hpp"
#include "funcs.hpp"

void test_cosine(void)
{
	Vector<float> v1;
	v1.add(1);
	v1.add(0);
	std::cout << "cos(" << v1 << ", " << v1 << ") = "  << cosine(v1, v1) << std::endl;
	
	Vector<float> v2;
	v2.add(0);
	v2.add(1);
	std::cout << "cos(" << v1 << ", " << v2 << ") = "  << cosine(v1, v2) << std::endl;
	
	Vector<float> v3;
	v3.add(-1);
	v3.add(1);
	
	Vector<float> v4;
	v4.add(1);
	v4.add(-1);
	std::cout << "cos(" << v3 << ", " << v4 << ") = " <<  cosine(v3, v4) << std::endl;
	
	Vector<float> v5;
	v5.add(2);
	v5.add(1);
	
	Vector<float> v6;
	v6.add(4);
	v6.add(2);
	std::cout << "cos(" << v5 << ", " << v6 << ") = "  << cosine(v5, v6) << std::endl;
	
	Vector<float> v7;
	v7.add(1);
	v7.add(2);
	v7.add(3);
	
	Vector<float> v8;
	v8.add(4);
	v8.add(5);
	v8.add(6);
	std::cout << "cos(" << v7 << ", " << v8 << ") = " << cosine(v7, v8) << std::endl;
}

int main(void)
{
	std::cout << "=[ TEST COSINE ]=" << std::endl;
	test_cosine();
	return (0);
}
