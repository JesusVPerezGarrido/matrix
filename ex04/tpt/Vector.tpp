/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Vector.tpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jeperez- <jeperez-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/02 11:00:47 by jeperez-          #+#    #+#             */
/*   Updated: 2026/10/13 11:45:00 by jeperez-          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Vector.hpp"

template <typename T>
Vector<T>::Vector()
{}

template <typename T>
Vector<T>::Vector(std::size_t size)
{
	data.resize(size);
}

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
Vector<T> &Vector<T>::operator = (const Vector<T> &other)
{
	if (this != &other)
		this->data = other.data;
	return *this;
}

template <typename T>
Vector<T> Vector<T>::operator + (const Vector<T> &vector) const
{
	if (this->size() != vector.size())
		throw std::length_error("vectors size mismatch.");
	Vector<T> ret;
	for (std::size_t i = 0; i < this->size(); i++)
		ret.add(this->data[i] + vector.data[i]);
	return ret;
}

template <typename T>
Vector<T> Vector<T>::operator - (const Vector<T> &vector) const
{
	if (this->size() != vector.size())
		throw std::length_error("vectors size mismatch.");
	Vector<T> ret;
	for (std::size_t i = 0; i < this->size(); i++)
		ret.add(this->data[i] - vector.data[i]);
	return ret;
}

template <typename T>
template <typename U>
Vector<T> Vector<T>::operator * (const U &scalar) const
{
	Vector<T> ret;
	for (std::size_t i = 0; i < this->size(); i++)
		ret.add(this->data[i] * scalar);
	return ret;
}

template <typename T>
T &Vector<T>::operator[] (std::size_t index)
{
	if (index >= this->size())
		throw std::out_of_range("index is out of Vector size");
	return data[index];
}

template <typename T>
const T &Vector<T>::operator[] (std::size_t index) const
{
	if (index >= this->size())
		throw std::out_of_range("index is out of Vector size");
	return data[index];
}

template <typename T>
float Vector<T>::norm_1() const
{
	float ret = 0.0f;
	for (std::size_t i = 0; i < this->size(); i++)
		ret += std::abs(((*this)[i]));
	return ret;
}

template <typename T>
float Vector<T>::norm() const
{
	float ret = 0.0f;
	for (std::size_t i = 0; i < this->size(); i++)
		ret += std::pow(std::abs(((*this)[i])), 2.0f);
	return std::sqrt(ret);
}

template <typename T>
float Vector<T>::norm_inf() const
{
	float ret = 0.0f;
	for (std::size_t i = 0; i < this->size(); i++)
		ret = std::max(ret, std::abs(((*this)[i])));
	return ret;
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
