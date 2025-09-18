#include"Triangles.h"
Triangles::Triangles(int a, int b, int c, int A, int B, int C)
		: a_(a),b_(b),c_(c),
		A_(A),B_(B),C_(C)
	{
	}

	std::string Triangles::Sides()
	{
		return "Стороны: a = " + std::to_string(a_) + ", b = " + std::to_string(b_) + ", c = " + std::to_string(c_);
	}
	std::string Triangles::Angles()
	{
		return "Углы: a = " + std::to_string(A_) + ", b = " + std::to_string(B_) + ", c = " + std::to_string(C_);
	}
