#include "Logic.h"
#include <cmath>
#include <numbers>

using namespace std;
using namespace numbers;

Logic::Logic() : x1(0), y1(0), x2(4), y2(5) {}

Logic::Logic(double x1, double y1, double x2, double y2) {
	this->x1 = x1;
	this->y1 = y1;
	this->x2 = x2;
	this->y2 = y2;
}

Logic::Logic(const Logic& other) {
	x1 = other.x1;
	y1 = other.y1;
	x2 = other.x2;
	y2 = other.y2;
}

Logic::~Logic(){ }
double Logic::GetLenght() const {
	double dx = x2 - x1;
	double dy = y2 - y1;
	return sqrt(dx * dx + dy * dy);
}

double Logic::GetAngleWithOX() const {
	double dx = x2 - x1;
	double dy = y2 - y1;
	double lenght = GetLenght();
	double AngleRadians = acos(dx / lenght);
	return AngleRadians * 180 / pi;
}

double Logic::GetX1() const {return x1;}
double Logic::GetY1() const { return y1; }
double Logic::GetX2() const { return x2; }
double Logic::GetY2() const { return y2; }

