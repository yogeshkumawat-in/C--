#include <iostream>
#include <string>
#include <vector>
using namespace std;

class Book {
    private:
        int pages;
        string title;
        vector<string> chapters;

    public:
        // Default constructor
        Book() {
            title = "Untitled Book";
            pages = 100;
            chapters = {"Introduction", "Basics", "Summary"};
        }

        // Parameterized constructor
        Book(int p, string t, vector<string> c) {
            pages = p;
            title = t;
            chapters = c;
        }

        // Getter for title
        string getTitle() {
            return title;
        }

        // Setter for title
        void setTitle(string newTitle) {
            title = newTitle;
        }

        // Getter for pages
        int getPages() {
            return pages;
        }

        // Setter for pages
        void setPages(int newPages) {
            pages = newPages;
        }

        // Getter for chapters
        vector<string> getChapters() {
            return chapters;
        }

        // Setter for chapters
        void setChapters(vector<string> newChapters) {
            chapters = newChapters;
        }

        void displayBookDetails() {
            cout << "Title : " << title << endl;
            cout << "Pages : " << pages << endl;
            cout << "Chapters : ";
            for (string ch : chapters) {
                cout << ch << ", ";
            }
            cout << endl;
        }
};

int main() {
    Book myBook;
    myBook.setTitle("C++ Fundamentals");
    myBook.setPages(250);
    myBook.setChapters({"Variables", "Loops", "Classes"});
    myBook.displayBookDetails();

    return 0;
}