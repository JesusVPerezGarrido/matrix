/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Complex.cpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jeperez- <jeperez-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/14 10:35:21 by jeperez-          #+#    #+#             */
/*   Updated: 2026/12/21 11:13:27 by jeperez-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Complex.hpp"

Complex::Complex() :
	real(0),
	imaginary(0)
{
}

Complex::Complex(float _real) :
	real(_real),
	imaginary(0)
{
}

Complex::Complex(float _real, float _imaginary) :
	real(_real),
	imaginary(_imaginary)
{
}

Complex::Complex(const Complex &other) :
	real(other.real),
	imaginary(other.imaginary)
{
}

Complex::~Complex(void)
{
}

Complex &Complex::operator = (const Complex &other)
{
	if (this == &other)
		return (*this);
	this->real = other.real;
	this->imaginary = other.imaginary;
	return (*this);
}

Complex &Complex::operator = (const float &other)
{
	this->real = other;
	this->imaginary = 0;
	return (*this);
}

Complex Complex::operator + (const Complex &other) const
{
	float r = this->real + other.real;
	float i = this->imaginary + other.imaginary;
	return (Complex(r, i));
}

Complex Complex::operator + (const float &other) const
{
	float r = this->real + other;
	return (Complex(r, this->imaginary));
}

Complex Complex::operator - (const Complex &other) const
{
	float r = this->real - other.real;
	float i = this->imaginary - other.imaginary;
	return (Complex(r, i));
}

Complex Complex::operator - (const float &other) const
{
	float r = this->real - other;
	return (Complex(r, this->imaginary));
}

Complex Complex::operator - (void) const
{
	float r = -this->real;
	float i = -this->imaginary;
	return (Complex(r, i));
}

Complex Complex::operator * (const Complex &other) const
{
	float r = (this->real * other.real) - (this->imaginary * other.imaginary);
	float i = (this->real * other.imaginary) + (this->imaginary * other.real);
	return (Complex(r, i));
}

Complex Complex::operator * (const float &other) const
{
	float r = this->real * other;
	float i = this->imaginary * other;
	return (Complex(r, i));
}

Complex Complex::operator / (const Complex &other) const
{
	if (other == Complex(0, 0))
		throw std::invalid_argument("imposible division by 0.");
	float r = (this->real * other.real + this->imaginary * other.imaginary) / (std::pow(other.real, 2) + std::pow(other.imaginary, 2));
	float i = (this->imaginary * other.real - this->real * other.imaginary) / (std::pow(other.real, 2) + std::pow(other.imaginary, 2));
	return (Complex(r, i));
}

Complex Complex::operator / (const float &other) const
{
	if (other == 0)
		throw std::invalid_argument("imposible division by 0.");
	float r = this->real / other;
	float i = this->imaginary / other;
	return (Complex(r, i));
}

bool Complex::operator == (const Complex &other) const
{
	return (this->real == other.real && this->imaginary == other.imaginary);
}

bool Complex::operator != (const Complex &other) const
{
	return (!((*this) == other));
}

bool Complex::operator < (const Complex &other) const
{
	return (this->real < other.real && this->imaginary < other.imaginary);
}

bool Complex::operator > (const Complex &other) const
{
	return (other < (*this));
}

bool Complex::operator <= (const Complex &other) const
{
	return (!((*this) > other));
}

bool Complex::operator >= (const Complex &other) const
{
	return (!((*this) < other));
}

Complex Complex::complex_conjugate(void) const
{
	return (Complex(this->real, -(this->imaginary)));
}

float Complex::abs(void) const
{
	return (std::pow(std::pow(this->real, 2) + std::pow(this->imaginary, 2), 0.5));
}

Complex Complex::reciprocal(void) const
{
	if (*this == Complex(0, 0))
		throw std::invalid_argument("imposible division by 0.");
	float r = this->real / (std::pow(this->real, 2) + std::pow(this->imaginary, 2));
	float i = -this->imaginary / (std::pow(this->real, 2) + std::pow(this->imaginary, 2));
	return (Complex(r, i));
}

float abs(const Complex &complex)
{
	return(complex.abs());
}

std::ostream &operator<<(std::ostream &output, const Complex &complex)
{
	output << "(" << complex.real << " + " << complex.imaginary << "i)";
	return (output);
}
