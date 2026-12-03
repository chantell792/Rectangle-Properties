// Chantell Jenkins
// 12/02/2026
// Rectangle Properties

#include <iostream>
using namespace std;

void getLengthWidth(double& length, double& width);
double calcPerimeter(double length, double width);
double calcArea(double length, double width);
void displayProperties(double perimeter, double area);

void getLengthWidth(double& length, double& width)
{
	std::cout << "Enter the length of the rectangle: ";
	std::cin >> length;
	while (length <= 0)
	{
		std::cout << "Please enter a length that is greater than 0.\n";
		std::cout << "Enter the length of the rectangle: ";
		std::cin >> length;
	}

	std::cout << "Enter the width of the rectangle: ";
	std::cin >> width;
	while (width <= 0)
	{
		std::cout << "Please enter a width that is greater than 0.\n";
		std::cout << "Enter the width of the rectangle: ";
		std::cin >> width;
	}
}
double calcPerimeter(double length, double width)
{
	return 2 * (length + width);
}

double calcArea(double length, double width)
{
	return length * width;
}

void displayProperties(double perimeter, double area)
{
	std::cout << "Perimeter: " << perimeter << std::endl;
	std::cout << "Area: " << area << std::endl;
}

int main()
{
    std::cout << "Rectangle Properties\n";
    double length;
    double width;
    double perimeter;
    double area;
    char choice;

	getLengthWidth(length, width);
    std::cout << "Enter the length of the rectangle: ";
    std::cin >> length;

    while (length <= 0)
	{
		std::cout << "Please enter a length that is greater than 0.\n";
        std::cout << "Enter the length of the rectangle: ";
        std::cin >> length;
	}
    
    std::cout << "Enter the width of the rectangle: ";
    std::cin >> width;

    while (width <= 0)
	{
		std::cout << "Please enter a width that is greater than 0.\n";
        std::cout << "Enter the width of the rectangle: ";
        std::cin >> width;
	}

	perimeter = calcPerimeter(length, width);
    area = calcArea(length, width);
	displayProperties(perimeter, area);

    std::cout<< "Would you like to process another rectangle?" << std::endl;
    std::cout << "Please enter 'y' for yes or 'n' for no: ";
    std::cin >> choice;
	while (choice == 'y' || choice == 'Y')
	{
		std::cout << "Enter the length of the rectangle: ";
		std::cin >> length;
		while (length <= 0)
		{
			std::cout << "Please enter a length that is greater than 0.\n";
			std::cout << "Enter the length of the rectangle: ";
			std::cin >> length;
		}

		std::cout << "Enter the width of the rectangle: ";
		std::cin >> width;
		while (width <= 0)
		{
			std::cout << "Please enter a width that is greater than 0.\n";
			std::cout << "Enter the width of the rectangle: ";
			std::cin >> width;
		}

		perimeter = calcPerimeter(length, width);
		area = calcArea(length, width);
		displayProperties(perimeter, area);

		std::cout << "Would you like to process another rectangle?" << std::endl;
		std::cout << "Please enter 'y' for yes or 'n' for no: ";
		std::cin >> choice;
	}
    return 0;
}