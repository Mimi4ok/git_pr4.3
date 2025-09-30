// gitpr4.3.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

int main()
{
    double x, a, b, c, F, xs, xe, dX;

    cout << "a = "; cin >> a;
    cout << "b = "; cin >> b;
    cout << "c = "; cin >> c;
    cout << "(x start) = "; cin >> xs;
    cout << "(x end) = "; cin >> xe;
    cout << "(x step) = "; cin >> dX;

    x = xs;

    cout << "---------------------------" << endl
        << "| " << setw(8) << "x" << " | " << setw(12) << "F" << " |" << endl
        << "---------------------------" << endl;

    while (x <= xe)
    {
        if (x < 0 && b != 0)
            F = a * pow(x, 2) + b;
        else if (x > 0 && b == 0)
            F = (x - a) / (x - c);
        else
            F = x / c;

        cout << "|" << setw(8) << setprecision(2) << x
            << " |" << setw(12) << setprecision(5) << F << " |" << endl;

        cout << "---------------------------" << endl;

        x += dX;
    }

    return 0;
}




// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
