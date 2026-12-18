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
	   	int getRawBits( void ) const;
	   	void setRawBits( int const raw );
	    ~Fixed(void);
};


#endif