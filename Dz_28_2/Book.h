#pragma once
#include <string>

class Book {
protected:
    std::string author;
    std::string edition;
    std::string publicationDate;
    long isbn;

public:
    Book(std::string a, std::string e, std::string date, long i);
    void showBook() const;
};
