#include "User.hpp"

#include<iostream>

using namespace std;

User::User(int userID, string name, int issuedBookID)
{
    this->userID = userID;
    this->name = name;
    this->issuedBookID = issuedBookID;
}

void User::display()
{
    cout << userID << " " << name << " " << issuedBookID << endl;
}

bool User::hasIssuedBook()
{
    return !(issuedBookID == -1);
}

void User::issueBook(int bookID)
{
    issuedBookID = bookID;
}

void User::returnBook()
{
    issuedBookID = -1;
}

int User::getUserID()
{
    return userID;
}

string User::getName()
{
    return name;
}

int User::getIssuedBookID()
{
    return issuedBookID;
}