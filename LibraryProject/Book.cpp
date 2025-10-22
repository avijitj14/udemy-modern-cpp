#include "Book.hpp"

#include <iostream>

using namespace std;

Book::Book(int bookID, string title, string author, int totalCopies, int availableCopies)
{
    this->bookID = bookID;
    this->title = title;
    this->author = author;
    this->totalCopies = totalCopies;
    this->availableCopies = availableCopies;
}

int Book::getBookID()
{
    return bookID;
}

string Book::getTitle()
{
    return title;
}

bool Book::isAvailable()
{
    return (availableCopies > 0);
}

void Book::displayBookDetails()
{
    cout << "Book Details:" << bookID << " " << title << " " << author << " " << totalCopies << " " << availableCopies << endl;
}

void Book::issueCopy()
{
    if(isAvailable())
        availableCopies--;
}

void Book::returnCopy()
{
    availableCopies++;
}