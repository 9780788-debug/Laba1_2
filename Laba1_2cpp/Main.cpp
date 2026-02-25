#include <iostream>
#include "Logic.h"
#include <iomanip>
using namespace std;

int main()
{
    Logic s1;
	Logic s2(0, 0, 4, 5);
	Logic s3 = s2;
	cout << fixed << setprecision(2);
	cout << "Lenght of vector: " << s2.GetLenght() << endl;
	cout << "Angle with OX: " << s2.GetAngleWithOX() << endl;

	return 0;
}