/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   funcs.tpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jeperez- <jeperez-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/05 13:01:50 by jeperez-          #+#    #+#             */
/*   Updated: 2026/10/05 13:01:58 by jeperez-         ###   ########.fr       */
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
