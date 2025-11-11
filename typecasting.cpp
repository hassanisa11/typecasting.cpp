// a program to demonstrate typecasting in C++
#include <iostream>
using namespace std;

int main()
{

    // implicit/automatic typecasting
    int num = 5;
    float num2;
    double num3;
    char mychar;

    bool var = true;
    bool var2 = false;

    num2 = num;   // int to float
    num3 = num;   // int to double
    num3 = num2;  // float to double
    mychar = num; // int to char

    cout << num << " casted to float" << "=" << num2 << endl;
    cout << num << " casted to double" << "=" << num3 << endl;
    cout << num2 << " casted to double" << "=" << num3 << endl;

    cout << "boolean TRUE=" << var << endl;
    cout << "boolean FALSE=" << var2 << endl;
    cout << num << " casted int a character=" << mychar << endl;

    return 0;

    // explicit typecasting
}
