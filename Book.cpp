#include "Book.h"
using namespace std;
int Book::count=0;

Book::Book(){
    title="";
    author="";
    price=0.0;
    quantity=0;
    count++;
}
//constructors
Book::Book(string t, string a, double p, int q){
    title=t;
    author=a;
    if (p>=0){
        price=p;
    }
    else{
        price=0.0;
    }
    if(q>=0){
        quantity=q;
    }
    else{
        quantity=0;
    }
    count++;
}
Book::Book(string t, string a){
    title=t;
    author=a;
    price=0.0;
    quantity=0;
    count++;
}
//destructor
Book::~Book(){
    cout<<"Book \""<<title<<"\" destroyed\n";
    count--;
}
//setters
void Book::setPrice(double p){
    if (p>=0){
        price=p;
    }
}
void Book::setQuantity(int q){
    if (q>=0){
        quantity=q;
    }
}
//getters
string Book::getTitle() const{
    return title;
}
string Book::getAuthor() const{
    return author;
}
double Book::getPrice() const{
    return price;
}
int Book::getQuantity() const{
    return quantity;
}
double Book::getTotalValue() const{
    return price*quantity;
}
//business
void Book::sell(int n){
    if (n>0 && n<=quantity){
        quantity-=n;
        cout<<"Sold "<<n<<" copies of \""<<title<<"\"\n";
    }
    else if (n>quantity){
        cout<<"Error: Cannot sell "<<n<<" copies (only "<<quantity<<" available)\n";
    } 
}
void Book::restock(int n){
    if (n>0){
        quantity+=n;
        cout<<"Restocked "<<n<<" copies of \""<<title<<"\"\n";
    }
}
void Book::display() const{
    cout<<"Title: "<<title<<endl;
    cout<<"Author: "<<author<<endl;
    cout<<"Price: $"<<price<<endl;
    cout<<"Quantity: "<<quantity<<endl;
    cout<<"Total Value: $: "<<getTotalValue()<<endl;
}
int Book::getCount(){
    return count;
}

