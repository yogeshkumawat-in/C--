// Program to count the number of digits in a number
#include <iostream>
using namespace std;

int main() {
    float n;
    cout << "Enter the value of n: ";
    cin >> n;

    int count = 0;

    do {
        n = n / 10;
        count++;
    } while (n != 0); // Use != 0 so negative numbers also work!

    cout << "The digits in the number are: " << count << endl;

    return 0;
}