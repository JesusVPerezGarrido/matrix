/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Vector.tpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jeperez- <jeperez-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/02 11:00:47 by jeperez-          #+#    #+#             */
/*   Updated: 2026/10/05 12:31:46 by jeperez-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Vector.hpp"


template <typename T>
Vector<T>::Vector()
{}

template <typename T>
Vector<T>::Vector(const std::vector<T> &values) :
	data(values)
{}

template <typename T>
std::size_t Vector<T>::size() const
{
	return data.size();
}

template <typename T>
void Vector<T>::add(const T &added)
{
	data.push_back(added);
}

template <typename T>
struct Vector<T> Vector<T>::operator + (const struct Vector<T> &vector) const
{
	if (this->size() != vector.size())
		throw std::length_error("vectors size mismatch.");
	Vector<T>	ret;
	for (std::size_t i = 0; i < this->size(); i++)
		ret.add(this->data[i] + vector.data[i]);
	return (ret);
}

template <typename T>
struct Vector<T> Vector<T>::operator - (const struct Vector<T> &vector) const
{
	if (this->size() != vector.size())
	throw std::length_error("vectors size mismatch.");
	Vector<T> ret;
	for (std::size_t i = 0; i < this->size(); i++)
		ret.add(this->data[i] - vector.data[i]);
	return (ret);
}

template <typename T>
struct Vector<T> Vector<T>::operator * (const T &scalar) const
{
	Vector<T> ret;
	for (std::size_t i = 0; i < this->size(); i++)
		ret.add(scalar * this->data[i]);
	return (ret);
}

template <typename T>
T &Vector<T>::operator[] (std::size_t index)
{
	if (index >= this->size())
		throw std::out_of_range("index is out of Matrix size");
	return data[index];
}

template <typename T>
const T &Vector<T>::operator[] (std::size_t index) const
{
	if (index >= this->size())
		throw std::out_of_range("index is out of Matrix size");
	return data[index];
}


template <typename T> 
std::ostream &operator<<(std::ostream &output, const Vector<T> &vector)
{
	std::size_t i = 0;
	output << "[";
	while (i < vector.data.size()) {
		if (i != 0)
			output << ", ";
		output << vector.data[i];
		++i;
	}
	output << "]";
	return output;
}
