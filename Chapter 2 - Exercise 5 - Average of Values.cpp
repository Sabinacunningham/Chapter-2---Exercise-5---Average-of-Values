// Chapter 2 - Exercise 5 - Average of Values.cpp : This file contains the 'main' function. Program execution begins and ends there.
//Programmer: Sabina Cunningham 
//Date: 9/2025

#include <iostream>
using namespace std;

int main()
{
    int value1 = 28;
    int value2 = 32;
    int value3 = 37;
    int value4 = 24;
    int value5 = 33;

    int sum = value1 + value2 + value3 + value4 + value5;
    double average = sum / 5.0;

    cout << "The average is: " << average << endl;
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
