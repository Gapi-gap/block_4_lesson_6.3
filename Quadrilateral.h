#pragma once
#include<iostream>
#include<string>
class Quadrilateral
{
public:
	Quadrilateral(int a, int b, int c, int d, int A, int B, int C, int D);
	std::string Sides();
	std::string Angles();
private:
	//Стороны
	int a, b, c, d;
	//Углы
	int A, B, C, D;
};











