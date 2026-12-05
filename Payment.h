#ifndef PAYMENT_H
#define PAYMENT_H

#include <iostream>
#include <string>

using namespace std;

class Payment
{
private:
    int paymentId;
    int memberId;
    int planId;
    double amount;
    string paymentDate;
    string paymentMethod;

public:
    // Default Constructor
    Payment();

    // Parameterized Constructor
    Payment(
        int paymentId,
        int memberId,
        int planId,
        double amount,
        string paymentDate,
        string paymentMethod
    );

    // Getters
    int getPaymentId() const;
    int getMemberId() const;
    int getPlanId() const;
    double getAmount() const;
    string getPaymentDate() const;
    string getPaymentMethod() const;

    // Display Function
    void display() const;
};

#endif