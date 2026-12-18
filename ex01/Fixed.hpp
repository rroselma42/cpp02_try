#ifndef FIXED_HPP
#define FIXED_HPP

#include <iostream>

class Fixed
{
	private:
		int	_value;
		static const int _fractionnal = 8;
	
		public:
			Fixed();
			Fixed(const Fixed& copie);
			Fixed&	operator=(const Fixed& e);
			~Fixed(void);

			Fixed(const int number);
			Fixed(const float number);

			int getRawBits( void ) const;
			void setRawBits( int const raw );
		
			float toFloat( void ) const;
			int toInt( void ) const;
};

std::ostream&	operator<<(std::ostream &out, const Fixed& obj);

#endif