#include "Book.h"

int main() {
    cout << "Creating 3 Books\n\n";
    
    // Create 3 books using different constructors
    Book b1;                                    // Default constructor
    Book b2("C++ Guide", "Bjarne", 45.99, 5);  // 4-param constructor
    Book b3("Python Basics", "Guido");         // 2-param constructor
    
    cout << "Total books created: " << Book::getCount() << "\n\n";
    
    cout << " Display All Books \n";
    b1.display();
    b2.display();
    b3.display();
    cout<<"\n";
    
    cout << " Sell from b2 \n";
    b2.sell(2);
    
    cout << "\n Restock b3 \n";
    b3.restock(10);
    
    cout << "\n Display Updated Books =\n";
    b2.display();
    b3.display();
    
    cout << "Total books: " << Book::getCount() << "\n\n";
    
    cout << " Array of Books \n";
    Book bookArray[2] = {
        Book("Java Basics", "James", 35.50, 3),
        Book("JavaScript", "Brendan", 29.99, 7)
    };
    
    cout << "\nUsing Pointer \n";
    Book* ptr = &bookArray[0];
    ptr->display();
    
    cout << "Final book count: " << Book::getCount() << "\n";
    cout << "Program ending...\n";
    
    return 0;
}
