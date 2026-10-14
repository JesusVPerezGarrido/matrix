/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Vector.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jeperez- <jeperez-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/01 15:54:32 by jeperez-          #+#    #+#             */
/*   Updated: 2026/10/09 11:58:32 by jeperez-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef VECTOR_HPP
# define VECTOR_HPP
# include <cstddef>
# include <iostream>
# include <stdexcept>
# include <vector>
# include <cmath>
# include <algorithm>

template <typename T> 
struct	Vector {
	std::vector<T> data;

	Vector();
	Vector(std::size_t &size);
	Vector(const std::vector<T> &values);

	std::size_t size() const;
	void add(const T &added);
	
	struct Vector<T> operator = (const struct Vector<T> &vector);
	struct Vector<T> operator + (const struct Vector<T> &vector) const;
	struct Vector<T> operator - (const struct Vector<T> &vector) const;
	struct Vector<T> operator * (const T &scalar) const;
	T &operator[] (std::size_t index);
	const T &operator[] (std::size_t index) const;

	float norm_1(void) const;
	float norm(void) const;
	float norm_inf(void) const;

};

template <typename T> 
std::ostream &operator<<(std::ostream &output, const Vector<T> &vector);

# include "Vector.tpp"

#endif
