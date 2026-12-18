/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   tests.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jeperez- <jeperez-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/13 11:47:40 by jeperez-          #+#    #+#             */
/*   Updated: 2026/10/14 11:46:52 by jeperez-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef TESTS_HPP
# define TESTS_HPP

# include "Vector.hpp"
# include "Matrix.hpp"
# include "Complex.hpp"
# include "funcs.hpp"

void test_vector(void);
void test_matrix(void);
void test_linear_combination(void);
void test_linear_interpolation(void);
void test_dot_product(void);
void test_norms(void);
void test_cosine(void);
void test_cross_product(void);
void test_linear_map(void);
void test_trace(void);
void transpose(void);
void test_row_echelon(void);
void test_determinant(void);
void test_inverse(void);
void test_rank(void);
void test_complex(void);

#endif
