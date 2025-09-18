#pragma once
#include<iostream>
#include<string>

class Triangles
{
public:
	Triangles(int a, int b, int c, int A, int B, int C);

	std::string Sides();
	std::string Angles();

private:
	int a_, b_, c_;
	int A_, B_, C_;
};









