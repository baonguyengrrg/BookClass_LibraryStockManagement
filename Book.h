#ifndef BOOK_H
#define BOOK_H
#include <iostream>
#include <string>
using namespace std;
class Book{
private: 
    string title;
    string author;
    double price;
    int quantity;
    static int count;
public:
    //constructors
    Book();
    Book(string t, string a, double p, int q);
    Book(string t, string a);
    //destructor
    ~Book();
    //setters
    void setPrice(double p);
    void setQuantity(int q);
    //getters
    string getTitle() const;
    string getAuthor() const;
    double getPrice() const;
    int getQuantity() const;
    double getTotalValue() const;
    //business
    void sell(int n);
    void restock(int n);
    void display() const;
    //static
    static int getCount();    
};
#endif