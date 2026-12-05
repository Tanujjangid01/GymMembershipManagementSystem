#ifndef MEMBER_H
#define MEMBER_H

#include <iostream>
#include <string>

using namespace std;

class Member
{
private:
    int memberId;
    string name;
    int age;
    string gender;
    string phone;
    string joiningDate;

public:
    Member();

    Member(
        int memberId,
        string name,
        int age,
        string gender,
        string phone,
        string joiningDate
    );

    int getMemberId() const;
    string getName() const;
    int getAge() const;
    string getGender() const;
    string getPhone() const;
    string getJoiningDate() const;

    void setName(string name);
    void setAge(int age);
    void setGender(string gender);
    void setPhone(string phone);

    void display() const;
};

#endif