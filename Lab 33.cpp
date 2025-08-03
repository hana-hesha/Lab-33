//File Name: Lab 33
//Author: Eng. Hana Hesham
//Version: 1
//purpose: program in C++ that takes two integers from the user and calculates their (GCD) and (LCM).
//Date: 8/3


//GSD = ?? ??????? 12 ?18
//????????? ???????? : 1? 2? 3? 6
//? GCD = 6

//LCM = 12: 12? 24? 36? 48? ...
//18: 18? 36? 54? ...
//? LCM = 36


#include <iostream>
using namespace std;

int gcd(int num1, int num2) {
    if (num2 == 0)
        return num1;
    else
        return gcd(num2, num1 % num2); 
}

int lcm(int num1, int num2) {
    return (num1 * num2) / gcd(num1, num2); // LCM using GCD
}

int main() {
    int num1, num2;

    cout << "Enter number 1: ";
    cin >> num1;

    cout << "Enter number 2: ";
    cin >> num2;

    cout << "GCD = " << gcd(num1, num2) << endl;
    cout << "LCM = " << lcm(num1, num2) << endl;

    return 0;
}
