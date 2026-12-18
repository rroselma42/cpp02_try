#include "Fixed.hpp"
#include <cmath>

Fixed::Fixed() : _value(0)
{
	std::cout << "Default constructor called\n";
}

Fixed::Fixed(const Fixed& obj)
{
	std::cout << "Copy constructor called\n";
	this->_value = obj._value;  
}

Fixed& Fixed::operator=(const Fixed& obj)
{
	std::cout << "Copy assignment operator called\n";
	if (this != &obj)
	{
		this->_value = obj.getRawBits(); 
	}
	return *this;
}

Fixed::~Fixed()
{
	std::cout << "Destructor called\n";
}
int Fixed::getRawBits( void ) const
{
	std::cout << "getRawBits member function called here\n";
	return _value;
}

void Fixed::setRawBits( int const raw )
{
	this->_value = raw;
}


Fixed::Fixed(const int number) : _value(number << this->_fractionnal)
{
	std::cout << "Int constructor called\n";
}

Fixed::Fixed(const float number) : _value(roundf(number *(1 << this->_fractionnal)))
{
	std::cout << "Float constructor called\n";
}


std::ostream&	operator<<(std::ostream &out, const Fixed& obj)
{
	out << obj.toFloat();
	return out;
}

int     Fixed::toInt( void ) const
{
	int nb = this->_value / (1 << this->_fractionnal);
	return nb;
}

float Fixed::toFloat( void ) const
{

	float fl = static_cast<float>(this->_value) / (1 << this->_fractionnal);
	return fl;
}

/* arithmetic operator (+, -, *,/)*/

Fixed	Fixed::operator+(const Fixed& obj)
{
	Fixed	res;

	res.setRawBits(this->_value + obj._value);
	return(res);

}

Fixed	Fixed::operator-(const Fixed& obj)
{
	Fixed res;

	res.setRawBits(this->_value - obj._value);

	return(res);
}


Fixed	Fixed::operator*(const Fixed& obj)
{

	return (this->toFloat() * obj.toFloat());
}

Fixed	Fixed::operator/(const Fixed& obj)
{
	return (this->toFloat() / obj.toFloat());
}


/*comparaison operator (>, <, >=, <=, ==, !=) */
bool	Fixed::operator>(const Fixed& obj) const
{
	
	return(this->_value > obj._value);
}

bool	Fixed::operator<(const Fixed& obj) const
{
	return(this->_value < obj._value);
}

bool	Fixed::operator>=(const Fixed& obj) const
{
	return(this->_value >= obj._value);
}

bool	Fixed::operator<=(const Fixed& obj) const
{
	return(this->_value <= obj._value);
}

bool	Fixed::operator==(const Fixed& obj) const
{
	return(this->_value == obj._value);
}

bool	Fixed::operator!=(const Fixed& obj) const
{
	return(this->_value != obj._value);
}

/* increment/decrement operator */

/*POST increment*/
Fixed	Fixed::operator++(int)
{
	Fixed tmp(*this);
	this->_value++;
	return tmp;
}

Fixed	Fixed::operator--(int)
{
	Fixed tmp(*this);
	this->_value--;
	return tmp;
}

/*PRE increment */
Fixed&	Fixed::operator++(void)
{
	this->_value++;
	return(*this);
}

Fixed&	Fixed::operator--(void)
{
	this->_value--;
	return(*this);
}


const Fixed&	Fixed::max(const Fixed& a, const Fixed& b)
{	
	return ((a > b) ? a : b);
}

const Fixed&	Fixed::min(const Fixed& a, const Fixed& b)
{
	return ((a < b) ? a : b);
}

Fixed&	Fixed::max(Fixed& a, Fixed& b)
{
	return ((a > b) ? a : b);
}

Fixed&	Fixed::min(Fixed& a, Fixed& b)
{
	return ((a < b) ? a : b);
}