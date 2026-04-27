#include <iostream>
#include "bsp.hpp"

int main(void)
{
	// Triangle : A(0,0), B(4,0), C(0,4)
	Point	a(0.0f, 0.0f);
	Point	b(4.0f, 0.0f);
	Point	c(0.0f, 4.0f);

	// Point clairement a l'interieur
	Point	p1(1.0f, 1.0f);
	// Point clairement a l'exterieur
	Point	p2(3.0f, 3.0f);
	// Point sur une arete -> false attendu
	Point	p3(2.0f, 0.0f);
	// Point sur un sommet -> false attendu
	Point	p4(0.0f, 0.0f);
	// Point tres proche du bord mais dedans
	Point	p5(0.1f, 0.1f);

	std::cout << "Triangle A(0,0) B(4,0) C(0,4)" << std::endl;
	std::cout << "p1(1,1)   inside? " << (bsp(a, b, c, p1) ? "true" : "false") << std::endl;
	std::cout << "p2(3,3)   inside? " << (bsp(a, b, c, p2) ? "true" : "false") << std::endl;
	std::cout << "p3(2,0)   inside? " << (bsp(a, b, c, p3) ? "true" : "false") << std::endl;
	std::cout << "p4(0,0)   inside? " << (bsp(a, b, c, p4) ? "true" : "false") << std::endl;
	std::cout << "p5(0.1,0.1) inside? " << (bsp(a, b, c, p5) ? "true" : "false") << std::endl;

	return (0);
}
