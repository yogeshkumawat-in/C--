// Program to count the number of digits in a number
#include <iostream>
using namespace std;

int main() {
    float num;
    cout << "Enter the value of n: ";
    cin >> num;

    int count = 0;

    do {
        num = num / 10;
        count++;
    } while (num != 0); // Use != 0 so negative numbers also work!

    cout << "The digits in the number are: " << count << endl;

    return 0;
}