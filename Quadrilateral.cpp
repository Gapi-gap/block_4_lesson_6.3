#include"Quadrilateral.h"
Quadrilateral::Quadrilateral(int a, int b, int c, int d, int A, int B, int C, int D)
{
	this->A = A;
	this->B = B;
	this->C = C;
	this->D = D;
	this->a = a;
	this->b = b;
	this->c = c;
	this->d = d;
}
std::string Quadrilateral::Sides()
{
	return "Стороны: a = " + std::to_string(a) + ", b = " + std::to_string(b) + ", c = " + std::to_string(c) + ", d = " + std::to_string(d);
}
std::string Quadrilateral::Angles()
{
	return "Углы: a = " + std::to_string(A) + ", b = " + std::to_string(B) + ", c = " + std::to_string(C) + ", d = " + std::to_string(D);
}