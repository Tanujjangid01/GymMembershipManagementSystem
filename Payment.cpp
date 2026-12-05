#include "Payment.h"

using namespace std;

// Default Constructor
Payment::Payment()
{
    paymentId = 0;
    memberId = 0;
    planId = 0;
    amount = 0.0;
    paymentDate = "";
    paymentMethod = "";
}

// Parameterized Constructor
Payment::Payment(
    int paymentId,
    int memberId,
    int planId,
    double amount,
    string paymentDate,
    string paymentMethod)
{
    this->paymentId = paymentId;
    this->memberId = memberId;
    this->planId = planId;
    this->amount = amount;
    this->paymentDate = paymentDate;
    this->paymentMethod = paymentMethod;
}

// Getters
int Payment::getPaymentId() const
{
    return paymentId;
}

int Payment::getMemberId() const
{
    return memberId;
}

int Payment::getPlanId() const
{
    return planId;
}

double Payment::getAmount() const
{
    return amount;
}

string Payment::getPaymentDate() const
{
    return paymentDate;
}

string Payment::getPaymentMethod() const
{
    return paymentMethod;
}

// Display Function
void Payment::display() const
{
    cout << "\n=============================\n";
    cout << "Payment ID     : " << paymentId << endl;
    cout << "Member ID      : " << memberId << endl;
    cout << "Plan ID        : " << planId << endl;
    cout << "Amount         : Rs. " << amount << endl;
    cout << "Payment Date   : " << paymentDate << endl;
    
}
