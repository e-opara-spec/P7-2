/*
Eric Opara
3/19/2026
Lab 7-2: Smallest and Average of Three Numbers
*/

#include <iostream>
using namespace std;

double smallest(double x, double y, double z)                           // Returns the smallest of three numbers
{
    double minVal = x;

    if (y < minVal) minVal = y;
    if (z < minVal) minVal = z;

    return minVal;
}

double average(double x, double y, double z)                          // Returns the average of three numbers
{
    return (x + y + z) / 3.0;
}

int main()                                                           // Main function to test smallest and average functions
{
    double a, b, c;

    cout << "Enter three numbers: ";
    cin >> a >> b >> c;

    cout << "Smallest value is " << smallest(a, b, c) << endl;
    cout << "Average is " << average(a, b, c) << endl;

    return 0;
}