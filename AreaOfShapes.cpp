#include <iostream>
#include <cmath>
#include <string>
#include <sstream>

#define PI 3.14159

#define _USE_MATH_DEFINES

using namespace std;

void Square (int radius);
void Rectangle (int length, int width);
void Triangle  (int base, int height);
void Quit(int input);

void Square(int radius)
{
    double area = PI *( radius * radius);

    cout << "The area of the circle with radius: " << radius <<"is: " << area << endl;
}

void Rectangle (int length, int width){
    double area = length * width;

    cout << "The area of the square with length: " << length <<"and width: " << width << "is: " << area << endl;
}

void Triangle (int base, int height)
{
     double area = (1/2 * base) * height;

    cout << "The area of the triangle with base: " << base <<"and height: " << height << "is: " << area << endl;
}

void Quit (int input){
    cout << "You have exited the program" << endl;

    
}



int main ()
{
    int input; 
    cout << "Please enter the area of the shape to calculate: " << endl;
    cout << "1. Square:" << endl;
    cout << "2. Rectangle:" << endl;
    cout << "3. Square:" << endl;
    cout << "4. Quit the program:" << endl;
    cout << " \n\n\n" << endl;
    cout << "Enter a Selection: " ;

    while (true)
    {
      


    stringstream ss(input);

    if(!ss >> input || !ss.eof())

    }

    return 0;

}