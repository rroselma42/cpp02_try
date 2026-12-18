#ifndef FIXED_HPP
#define FIXED_HPP

#include <iostream>


class Fixed
{
	private:
		int	_value;
		static const int _fractionnal = 8; //b = 8 static = pas de copie a chaque creation d'objet 

	public:
		Fixed();
		Fixed(const Fixed& copie);
		Fixed&	operator=(const Fixed& e);
		~Fixed(void);

		/*A constructor that takes a constant integer as a parameter.*/
		Fixed(const int number);
		Fixed(const float number);

		int getRawBits( void ) const;
		void setRawBits( int const raw );
		
		/*conversion fonction*/
		float toFloat( void ) const;
		int toInt( void ) const;

		/*OPERATOR OVERLOADING */
		
		bool	operator>(const Fixed& e) const;
		bool	operator<(const Fixed& e) const;
		bool	operator>=(const Fixed& e) const;
		bool	operator<=(const Fixed& e) const;
		bool	operator==(const Fixed& e) const;
		bool	operator!=(const Fixed& e) const;


		Fixed	operator+(const Fixed& e);
		Fixed	operator-(const Fixed& e);
		Fixed	operator*(const Fixed& e);
		Fixed	operator/(const Fixed& e);
		

		/*post*/
		Fixed	operator++(int);
		Fixed	operator--(int);
		
		/*pre*/
		Fixed&	operator++(void);
		Fixed&	operator--(void);

		/* MEMBER */
		static const Fixed&	max(const Fixed& a, const Fixed& b);
		static const Fixed&	min(const Fixed& a, const Fixed& b);
		
		static Fixed&	max(Fixed& a, Fixed& b);
		static Fixed&	min(Fixed& a, Fixed& b);

};

std::ostream&	operator<<(std::ostream &out, const Fixed& obj);

#endif