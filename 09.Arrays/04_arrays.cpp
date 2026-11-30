#include <iostream>
#include <string>
using namespace std;

// Prints every item in the string array with its 1-based position
void display_menu(string menu[], int size) {
    cout << "--- Chai & Snacks Menu ---" << endl;
    for (int i = 0; i < size; i++) {
        cout << (i + 1) << ". " << menu[i] << endl;
    }
}

// Counts how many items contain a given keyword (like "Chai" or "Samosa")
int count_items_with_word(string menu[], int size, string keyword) {
    int count = 0;
    for (int i = 0; i < size; i++) {
        if (menu[i].find(keyword) != string::npos) {
            count++;
        }
    }
    return count;
}

// Prints the first and last items in the array
void show_first_and_last(string menu[], int size) {
    if (size <= 0) {
        cout << "Menu is empty." << endl;
        return;
    }
    cout << "First item: " << menu[0] << endl;
    cout << "Last item: " << menu[size - 1] << endl;
}

int main() {
    const int SIZE = 6;
    string menu[SIZE] = {
        "Cutting Chai",
        "Ginger Chai",
        "Masala Chai",
        "Poha",
        "Samosa",
        "Bun Maska"
    };

    display_menu(menu, SIZE);
    cout << endl;

    show_first_and_last(menu, SIZE);
    cout << endl;

    string search_word = "Chai";
    int chai_count = count_items_with_word(menu, SIZE, search_word);
    cout << "Items containing \"" << search_word << "\": " << chai_count << endl;

    return 0;
}