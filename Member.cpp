#include "Member.h"

Member::Member()
{
    memberId = 0;
    name = "";
    age = 0;
    gender = "";
    phone = "";
    joiningDate = "";
}

Member::Member(
    int memberId,
    string name,
    int age,
    string gender,
    string phone,
    string joiningDate)
{
    this->memberId = memberId;
    this->name = name;
    this->age = age;
    this->gender = gender;
    this->phone = phone;
    this->joiningDate = joiningDate;
}

int Member::getMemberId() const
{
    return memberId;
}

string Member::getName() const
{
    return name;
}

int Member::getAge() const
{
    return age;
}

string Member::getGender() const
{
    return gender;
}

string Member::getPhone() const
{
    return phone;
}

string Member::getJoiningDate() const
{
    return joiningDate;
}

void Member::setName(string name)
{
    this->name = name;
}

void Member::setAge(int age)
{
    this->age = age;
}

void Member::setGender(string gender)
{
    this->gender = gender;
}

void Member::setPhone(string phone)
{
    this->phone = phone;
}

void Member::display() const
{
    cout << "Member ID: " << memberId << endl;
    cout << "Name: " << name << endl;
    cout << "Age: " << age << endl;
    cout << "Gender: " << gender << endl;
    cout << "Phone: " << phone << endl;
    cout << "Joining Date: " << joiningDate << endl;
}