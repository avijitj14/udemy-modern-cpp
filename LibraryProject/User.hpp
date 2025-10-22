#ifndef USER_HPP
#define USER_HPP

#include<string>

using namespace std;

class User
{
    private:
        int userID;
        string name;
        int issuedBookID;
    public:
        User(int userID, string name, int issuedBookID);
        virtual void display();
        bool hasIssuedBook();
        void issueBook(int bookID);
        void returnBook();
        int getUserID();
        string getName();
        int getIssuedBookID();
};

#endif