/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   funcs.tpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jeperez- <jeperez-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/05 13:01:50 by jeperez-          #+#    #+#             */
/*   Updated: 2026/10/09 12:19:25 by jeperez-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "funcs.hpp"

template <typename T>
Vector<T>	linear_combination(std::vector<Vector<T> >vectors, std::vector<T>scalars)
{
	if (vectors.size() != scalars.size())
		throw std::length_error("vector and scalar length mismatch.");
	for (size_t i = 0; i < vectors.size() - 1; i++)
		if (vectors[i].size() != vectors[i + 1].size())
			throw std::length_error("vectors have different length.");

	Vector<T>	ret(vectors[0] * scalars[0]);
	for (size_t l_iter = 1; l_iter < scalars.size(); l_iter++)
		ret = ret + vectors[l_iter] * scalars[l_iter];
	return(ret);
}

template <typename T>
T	linear_interpolation(const T &a, const T &b, float t)
{
	if (t < 0 || t > 1)
		throw(std::out_of_range("t is out of range [0, 1]"));
	return(a + t * (b - a));
}

template <typename T>
T	dot_product(const Vector<T> &a, const Vector<T> &b)
{
	if (a.size() != b.size())
		throw std::length_error("vectors length mismatch.");
	T	ret = 0;
	for (size_t i = 0; i < a.size(); i++)
		ret = ret + a[i] * b[i];
	return(ret);
}

template <typename T>
float	cosine(const Vector<T> &a, const Vector<T> &b)
{
	if (a.size() != b.size())
		throw std::length_error("vectors length mismatch.");
	return(dot_product(a, b) / (a.norm() * b.norm()));
}

template <typename T>
Vector<T>	cross_product(const Vector<T> &a, const Vector<T> &b)
{
	if (a.size() != 3 || b.size() != 3)
		throw std::length_error("vectors length mismatch.");
	Vector<T> ret;
	ret.add(a[1] * b[2] - b[1] * a[2]);
	ret.add(a[2] * b[0] - b[2] * a[0]);
	ret.add(a[0] * b[1] - b[0] * a[1]);
	return (ret);
}

template <typename T>
float	determinant(const Matrix<T> &mat)
{
	if (!mat.is_square())
		throw std::invalid_argument("matrix is not a square matrix");
	if (mat.columns == 1 && mat.rows == 1)
		return (mat.at(0,0));
	if (mat.columns == 2 && mat.rows == 2)
		return (mat.at(0, 0) * mat.at(1, 1) - mat.at(1, 0) * mat.at(0, 1));

	float			ret = 0;

	for (size_t column = 0; column < mat.columns; column++)
	{
		Matrix<T>	minor(mat.rows - 1, mat.columns - 1);
		size_t		minor_column = 0;

		for (size_t source_column = 0; source_column < mat.columns; source_column++)
		{
			if (source_column == column)
				continue;
			for (size_t row = 1; row < mat.rows; row++)
				minor.at(row - 1, minor_column) =
					mat.at(row, source_column);
			minor_column++;
		}
		if (column % 2 == 0)
			ret += mat.at(0, column) * determinant(minor);
		else
			ret -= mat.at(0, column) * determinant(minor);
	}
	return (ret);
}
