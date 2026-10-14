/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jeperez- <jeperez-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/02 11:03:33 by jeperez-          #+#    #+#             */
/*   Updated: 2026/10/07 11:24:51 by jeperez-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "funcs.hpp"

void test_cosine(void)
{
	Vector<float> v1;
	v1.add(1.f);
	v1.add(0.f);
	std::cout << "cos(" << v1 << ", " << v1 << ") = "  << cosine(v1, v1) << std::endl;
	
	Vector<float> v2;
	v2.add(0.f);
	v2.add(1.f);
	std::cout << "cos(" << v1 << ", " << v2 << ") = "  << cosine(v1, v2) << std::endl;
	
	Vector<float> v3;
	v3.add(-1.f);
	v3.add(1.f);
	
	Vector<float> v4;
	v4.add(1.f);
	v4.add(-1.f);
	std::cout << "cos(" << v3 << ", " << v4 << ") = " <<  cosine(v3, v4) << std::endl;
	
	Vector<float> v5;
	v5.add(2.f);
	v5.add(1.f);
	
	Vector<float> v6;
	v6.add(4.f);
	v6.add(2.f);
	std::cout << "cos(" << v5 << ", " << v6 << ") = "  << cosine(v5, v6) << std::endl;
	
	Vector<float> v7;
	v7.add(1.f);
	v7.add(2.f);
	v7.add(3.f);
	
	Vector<float> v8;
	v8.add(4.f);
	v8.add(5.f);
	v8.add(6.f);
	std::cout << "cos(" << v7 << ", " << v8 << ") = " << cosine(v7, v8) << std::endl;
	
}

int main(void)
{
	test_cosine();
	return (0);
}
