#include "MembershipPlan.h"

// Default Constructor
MembershipPlan::MembershipPlan()
{
    planId = 0;
    planName = "";
    durationMonths = 0;
    price = 0.0;
}

// Parameterized Constructor
MembershipPlan::MembershipPlan(
    int planId,
    string planName,
    int durationMonths,
    double price)
{
    this->planId = planId;
    this->planName = planName;
    this->durationMonths = durationMonths;
    this->price = price;
}

// Getters
int MembershipPlan::getPlanId() const
{
    return planId;
}

string MembershipPlan::getPlanName() const
{
    return planName;
}

int MembershipPlan::getDurationMonths() const
{
    return durationMonths;
}

double MembershipPlan::getPrice() const
{
    return price;
}

// Setters
void MembershipPlan::setPlanName(string planName)
{
    this->planName = planName;
}

void MembershipPlan::setDurationMonths(int durationMonths)
{
    this->durationMonths = durationMonths;
}

void MembershipPlan::setPrice(double price)
{
    this->price = price;
}

// Display Function
void MembershipPlan::display() const
{
    cout << "\n=============================\n";
    cout << "Plan ID          : " << planId << endl;
    cout << "Plan Name        : " << planName << endl;
    cout << "Duration (Month) : " << durationMonths << endl;
    cout << "Price (Rs.)      : " << price << endl;
    cout << "=============================\n";
}