using System;
using Laba1_2;

class Program 
{
    static void Main()
    {
        Logic s1 = new Logic();
        Logic s2 = new Logic(0, 0, 4, 5);
        Logic s3 = new Logic(s2);

        Console.WriteLine("Lenght of vector: " + Math.Round(s2.GetLength(),2));
        Console.WriteLine("Angle with OX: " + Math.Round(s2.GetAngleWithOX(),2));
    } 
}
