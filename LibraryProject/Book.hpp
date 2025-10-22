#ifndef BOOK_HPP
#define BOOK_HPP

#include <string>

using namespace std;

class Book
{
    private:
        int bookID;
        string title;
        string author;
        int totalCopies;
        int availableCopies;
    
    public:
        Book(int, string, string, int, int);
        int getBookID();
        string getTitle();
        bool isAvailable();
        void displayBookDetails();
        void issueCopy();
        void returnCopy();
};

#endif