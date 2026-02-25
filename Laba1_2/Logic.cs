using System;
using System.Collections.Generic;
using System.Text;

namespace Laba1_2
{
    internal class Logic
    {
        private double x1, y1, x2, y2;

        public Logic()
        { 
            x1 = y1 = x2 = y2 = 0;
        }

        public Logic(double x1, double y1, double x2, double y2)
        {
            this.x1 = x1;
            this.y1 = y1;
            this.x2 = x2;
            this.y2 = y2;
        }

        public Logic(Logic other)
        {
            x1 = other.x1;
            y1 = other.y1;
            x2 = other.x2;
            y2 = other.y2;
        }

        ~Logic(){ }

        public double GetLength()
        {
            double dx = x1 - x2;
            double dy = y1 - y2;
            return Math.Sqrt(dx * dx + dy * dy);
        }

        public double GetAngleWithOX()
        {
            double length = GetLength();
            double dx = x2 - x1;
            double angleRadians = Math.Acos(dx / length);
            return angleRadians * (180.0 / Math.PI);
        }

        public double GetX1() => x1;
        public double GetX2() => x2;
        public double GetY1() => y1;
        public double GetY2() => y2;

    }
}
