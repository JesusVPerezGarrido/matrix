/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   funcs.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jeperez- <jeperez-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/05 13:00:54 by jeperez-          #+#    #+#             */
/*   Updated: 2026/10/05 13:03:20 by jeperez-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FUNCS_HPP
# define FUNCS_HPP

#include "Matrix.hpp"
#include "Vector.hpp"

template <typename T>
Vector<T>	linear_combination(std::vector<Vector<T> >vectors, std::vector<T>scalars);

#include "funcs.tpp"

#endif
