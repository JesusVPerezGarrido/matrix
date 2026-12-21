/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Complex.hpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jeperez- <jeperez-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/14 10:31:03 by jeperez-          #+#    #+#             */
/*   Updated: 2026/12/21 11:04:37 by jeperez-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef COMPLEX_HPP
# define COMPLEX_HPP

# include <iostream>
# include <stdexcept>
# include <cmath>

class Complex
{
	public:
		float real;
		float imaginary;

		Complex(void);
		Complex(float _real);
		Complex(float _real, float _imaginary);
		Complex(const Complex &other);
		~Complex(void);
		
		Complex &operator = (const Complex &other);
		Complex &operator = (const float &other);
		Complex operator + (const Complex &other) const;
		Complex operator + (const float &other) const;
		Complex operator - (const Complex &other) const;
		Complex operator - (const float &other) const;
		Complex operator - (void) const;
		Complex operator * (const Complex &other) const;
		Complex operator * (const float &other) const;
		Complex operator / (const Complex &other) const;
		Complex operator / (const float &other) const;
		
		bool operator == (const Complex &other) const;
		bool operator != (const Complex &other) const;
		bool operator < (const Complex &other) const;
		bool operator <= (const Complex &other) const;
		bool operator > (const Complex &other) const;
		bool operator >= (const Complex &other) const;

		Complex complex_conjugate(void) const;
		float abs(void) const;
		Complex reciprocal(void) const;
};

float abs(const Complex &complex);

std::ostream &operator<<(std::ostream &output, const Complex &complex);

#endif
