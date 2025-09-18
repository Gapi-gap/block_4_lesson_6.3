#include"IsoscelesTriangle.h"
#include"RightTriangle.h"
#include"EquilateralTriangle.h"
#include"Square.h"
#include"Rhombus.h"

void PrintInfo()
{
	//четурехугольники
	{
		//базовый
		Quadrilateral quadrilateral(10, 20, 30, 40, 50, 60, 70, 80);
		std::cout << "Четырехугольник:" << std::endl;
		std::cout << quadrilateral.Sides() << std::endl;
		std::cout << quadrilateral.Angles() << std::endl;
		std::cout << std::endl;
		//Прямоугольник
		Rectangle rectangle(10, 20);
		std::cout << "Прямоугольник:" << std::endl;
		std::cout << rectangle.Sides() << std::endl;
		std::cout << rectangle.Angles() << std::endl;
		std::cout << std::endl;
		//Квадрат
		Square square(10);
		std::cout << "Квадрат:" << std::endl;
		std::cout << square.Sides() << std::endl;
		std::cout << square.Angles() << std::endl;
		std::cout << std::endl;
		//Параллелограмм
		Parallelogram parallelogram(20, 30, 30, 40);
		std::cout << "Параллелограмм:" << std::endl;
		std::cout << parallelogram.Sides() << std::endl;
		std::cout << parallelogram.Angles() << std::endl;
		std::cout << std::endl;
		//Ромб
		Rhombus rhombus(30, 30, 40);
		std::cout << "Ромб:" << std::endl;
		std::cout << rhombus.Sides() << std::endl;
		std::cout << rhombus.Angles() << std::endl;
		std::cout << std::endl;
	}

	//треугольник
	{
		Triangles triangles(10, 20, 30, 50, 60, 70);
		std::cout << "Треугольник:" << std::endl;
		std::cout << triangles.Sides() << std::endl;
		std::cout << triangles.Angles() << std::endl;
		std::cout << std::endl;

		RightTriangle right_triangle(10, 20, 30, 50, 60);
		std::cout << "Прямоугольный треугольник:" << std::endl;
		std::cout << right_triangle.Sides() << std::endl;
		std::cout << right_triangle.Angles() << std::endl;
		std::cout << std::endl;

		IsoscelesTriangle isosceles_triangle(10, 20, 60, 70);
		std::cout << "Равнобедренный треугольник:" << std::endl;
		std::cout << isosceles_triangle.Sides() << std::endl;
		std::cout << isosceles_triangle.Angles() << std::endl;
		std::cout << std::endl;

		EquilateralTriangle equilateralTriangle(30);
		std::cout << "Равносторонний треугольник:" << std::endl;
		std::cout << equilateralTriangle.Sides() << std::endl;
		std::cout << equilateralTriangle.Angles() << std::endl;
		std::cout << std::endl;
		std::cout << std::endl;
	}
}



int main()
{
	setlocale(LC_ALL, "ru");
	PrintInfo();
}