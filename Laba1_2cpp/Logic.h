#ifndef LOGIC_H
#define LOGIC_H

class Logic {
	private:
		double x1, y1, x2, y2;

	public:
		Logic();

		Logic(double x1, double y1, double x2, double y2);

		Logic(const Logic& other);

		~Logic();

		double GetLenght() const;
		double GetAngleWithOX() const;

		double GetX1() const;
		double GetY1() const;
		double GetX2() const;
		double GetY2() const;
};

#endif
