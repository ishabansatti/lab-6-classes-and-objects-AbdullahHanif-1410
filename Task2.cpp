#include <iostream>
#include <string>
using namespace std;
class Book {
public:
    string title;
    string author;
    double price;
};
int main() {
    Book library[3];
    library[0] = {"The Great Gatsby", "F. Scott Fitzgerald", 15.99};
    library[1] = {"1984", "George Orwell", 12.50};
    library[2] = {"The Hobbit", "J.R.R. Tolkien", 18.25};
    cout << " Library Inventory " << endl;
    for (int i = 0; i < 3; i++) {
        cout << "Book " << i + 1 << ":" << endl;
        cout << "  Title:  " << library[i].title << endl;
        cout << "  Author: " << library[i].author << endl;
        cout << "  Price:  $" << library[i].price << endl;
        cout << "                        " << endl;
    }
    return 0;
}