#ifndef STUDENT_HPP
#define STUDENT_HPP

#include "User.hpp"

class Student : public User
{
    int rollNo;
    
    public:
        Student(int userID, string name, int issuedBookID, int rollNo);
        void display() override;
};

#endif