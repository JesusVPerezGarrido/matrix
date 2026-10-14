/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   funcs.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jeperez- <jeperez-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/05 13:00:54 by jeperez-          #+#    #+#             */
/*   Updated: 2026/10/09 10:56:15 by jeperez-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FUNCS_HPP
# define FUNCS_HPP

#include "Matrix.hpp"
#include "Vector.hpp"

template <typename T>
Vector<T>	linear_combination(std::vector<Vector<T> >vectors, std::vector<T>scalars);

template <typename T>
T	linear_interpolation(const T &a, const T &b, float t);

template <typename T>
T	dot_product(const Vector<T> &a, const Vector<T> &b);

template <typename T>
float	cosine(const Vector<T> &a, const Vector<T> &b);

template <typename T>
Vector<T>	cross_product(const Vector<T> &a, const Vector<T> &b);

template <typename T>
float	determinant(const Matrix<T> &mat);

#include "funcs.tpp"

#endif
