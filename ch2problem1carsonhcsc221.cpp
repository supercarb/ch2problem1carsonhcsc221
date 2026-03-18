// ch2problem1carsonhcsc221.cpp : This file contains the 'main' function. Program execution begins and ends there.
//


#include <iostream>   
#include <iomanip>    
using namespace std;

int main()
{
    // Constant: ocean rise rate in millimeters per year
    const double RISE_PER_YEAR = 2.3;

    // Variables to store calculated rise amounts
    double rise5Years;    // Rise in 5 years
    double rise7Years;    // Rise in 7 years
    double rise10Years;   // Rise in 10 years

    // Introductory remarks 
    cout << "==================================================" << endl;
    cout << "          Ocean Level Rise Calculator" << endl;
    cout << "==================================================" << endl;
    cout << "This program estimates future ocean level rise" << endl;
    cout << "based on a rise rate of " << RISE_PER_YEAR << " mm per year." << endl;
    cout << "==================================================" << endl;
    cout << endl;

    // Calculations
    // Multiply the constant rise rate by the number of years
    rise5Years = RISE_PER_YEAR * 5;
    rise7Years = RISE_PER_YEAR * 7;
    rise10Years = RISE_PER_YEAR * 10;

    // Display results with 1 decimal place
    cout << fixed << setprecision(1);   // Format output to 1 decimal place
    cout << "Projected Ocean Level Rise Above Current Level:" << endl;
    cout << endl;
    cout << "  In  5 years : " << rise5Years << " millimeters" << endl;
    cout << "  In  7 years : " << rise7Years << " millimeters" << endl;
    cout << "  In 10 years : " << rise10Years << " millimeters" << endl;
    cout << endl;
    cout << "==================================================" << endl;
    cout << "End of Program" << endl;
    cout << "==================================================" << endl;

    return 0;   
}
