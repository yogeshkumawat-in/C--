#include <iostream>
#include <array> // Imports the C++ array library

using namespace std;

// Function that takes an array and displays its elements
void displayArray(const array<int, 5>& arr) {
    cout << "Array elements: ";
    for (int i = 0; i < arr.size(); i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

int main() {
    // Create and initialize an array of 5 integers
    array<int, 5> numbers = {10, 20, 30, 40, 50};

    // Use the array: modify the 3rd element (index 2)
    numbers[2] = 35;

    // Call the function to display the output
    displayArray(numbers);

    return 0;
}