#include "Book.hpp"
#include "Student.hpp"
#include <iostream>

using namespace std;

int main()
{
    Book* myBook = new Book(736, "Angels & Demons", "Dan Brown", 4, 2);
    Book* theirBook = new Book(604, "Thermodynamics", "Abhishek Singh", 2, 1);
    Book* yourBook = new Book(228, "A Brief History of Time", "Stephen Hawking", 3, 0);

    cout << myBook->getTitle() << endl;
    yourBook->displayBookDetails();
    cout << boolalpha << myBook->isAvailable() << " " << yourBook->isAvailable() << endl;

    myBook->issueCopy();
    myBook->displayBookDetails();

    Student s1(3842, "Kajal Sharma", -1, 28);
    Student* s2 = new Student(7244, "Andy Walker", 736, 12);

    s1.display();
    s2->display();
    s1.issueBook(228);
    yourBook->issueCopy();
    s2->returnBook();
    myBook->returnCopy();

    yourBook->displayBookDetails();
    myBook->displayBookDetails();

    s1.display();
    s2->display();

}