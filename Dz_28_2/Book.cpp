#include "Book.h"
#include <iostream>

using namespace std;

Book::Book(string a, string e, string date, long i) {
    author = a;
    edition = e;
    publicationDate = date;
    isbn = i;
}

void Book::showBook() const {
    cout << "Автор: " << author << endl;
    cout << "Видання: " << edition << endl;
    cout << "Дата публікації: " << publicationDate << endl;
    cout << "ISBN: " << isbn << endl;
}
