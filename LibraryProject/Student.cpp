#include "Student.hpp"

#include <iostream>

using namespace std;

Student::Student(int userID, string name, int issuedBookID, int rollNo) : User(userID, name, issuedBookID)
{
    this->rollNo = rollNo;
}

void Student::display()
{
    cout << "Student details:" << getUserID() << " " << getName() << " " 
    << getIssuedBookID() << " " << rollNo << endl;
}