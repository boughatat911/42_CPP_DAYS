#include "whatever.hpp"

int main( void )
{
    int a = 2;
    int b = 3;
	whatever obj;
	obj.swap( a, b );
    std::cout << "a = " << a << ", b = " << b << std::endl;
    std::cout << "min( a, b ) = " << obj.min( a, b ) << std::endl;
    std::cout << "max( a, b ) = " << obj.max( a, b ) << std::endl;
    std::string c = "chaine1";
    std::string d = "chaine2";
    obj.swap(c, d);
    std::cout << "c = " << c << ", d = " << d << std::endl;
    std::cout << "min( c, d ) = " << obj.min( c, d ) << std::endl;
    std::cout << "max( c, d ) = " << obj.max( c, d ) << std::endl;
    return 0;
}