/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jeperez- <jeperez-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/02 11:03:33 by jeperez-          #+#    #+#             */
/*   Updated: 2026/10/14 11:47:32 by jeperez-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "tests.hpp"
#include "Complex.hpp"

int main(void)
{
	std::cout << "=[ TEST COMPLEX ]=" << std::endl;
	test_complex();
	std::cout << "=[ TEST VECTOR ]=" << std::endl;
	test_vector();
	std::cout << "=[ TEST MATRIX ]=" << std::endl;
	test_matrix();
	std::cout << "=[ TEST LINEAR COMBINATION ]=" << std::endl;
	test_linear_combination();
	std::cout << "=[ TEST LINEAR INTERPOLATION ]=" << std::endl;
	test_linear_interpolation();
	std::cout << "=[ TEST DOT PRODUCT ]=" << std::endl;
	test_dot_product();
	std::cout << "=[ TEST NORMS ]=" << std::endl;
	test_norms();
	std::cout << "=[ TEST COSINE ]=" << std::endl;
	test_cosine();
	std::cout << "=[ TEST CROSS PRODUCT ]=" << std::endl;
	test_cross_product();
	std::cout << "=[ TEST LINEAR MAP ]=" << std::endl;
	test_linear_map();
	std::cout << "=[ TEST TRACE ]=" << std::endl;
	test_trace();
	std::cout << "=[ TEST TRANSPOSE ]=" << std::endl;
	transpose();
	std::cout << "=[ TEST ROW ECHELON ]=" << std::endl;
	test_row_echelon();
	std::cout << "=[ TEST DETERMINANT ]=" << std::endl;
	test_determinant();
	std::cout << "=[ TEST INVERSE ]=" << std::endl;
	test_inverse();
	std::cout << "=[ TEST RANK ]=" << std::endl;
	test_rank();
	return (0);
}
