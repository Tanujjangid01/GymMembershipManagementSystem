#ifndef MEMBERSHIPPLAN_H
#define MEMBERSHIPPLAN_H

#include <iostream>
#include <string>

using namespace std;

class MembershipPlan
{
private:
    int planId;
    string planName;
    int durationMonths;
    double price;

public:
    MembershipPlan();

    MembershipPlan(
        int planId,
        string planName,
        int durationMonths,
        double price
    );

    int getPlanId() const;
    string getPlanName() const;
    int getDurationMonths() const;
    double getPrice() const;

    void setPlanName(string planName);
    void setDurationMonths(int durationMonths);
    void setPrice(double price);

    void display() const;
};

#endif