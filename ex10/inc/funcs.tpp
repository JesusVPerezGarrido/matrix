/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   funcs.tpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jeperez- <jeperez-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/05 13:01:50 by jeperez-          #+#    #+#             */
/*   Updated: 2026/10/08 10:45:45 by jeperez-         ###   ########.fr       */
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

	Vector<T>	ret;
	for (size_t v_iter = 0; v_iter < vectors[0].size(); v_iter++)
	{
		ret.add(vectors[0].data[v_iter] * scalars[0]);
		for (size_t l_iter = 1; l_iter < scalars.size(); l_iter++)
			ret[v_iter] = fma(vectors[l_iter].data[v_iter], scalars[l_iter], ret[v_iter]);
	}
	return(ret);
}

template <typename T>
T	linear_interpolation(const T &a, const T &b, float t)
{
	if (t < 0 || t > 1)
		throw(std::out_of_range("t is out of range [0, 1]"));
	T	ret = a;
	ret = (b - a) * t + ret;
	return(ret);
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
