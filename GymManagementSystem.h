#ifndef GYMMANAGEMENTSYSTEM_H
#define GYMMANAGEMENTSYSTEM_H

#include <iostream>
#include <vector>

#include "Member.h"
#include "MembershipPlan.h"
#include "Payment.h"

using namespace std;

class GymManagementSystem
{
private:

    vector<Member> members;
    vector<MembershipPlan> plans;
    vector<Payment> payments;

    int nextMemberId;
    int nextPlanId;
    int nextPaymentId;

    // File Handling
    void loadMembers();
    void saveMembers();

    void loadPlans();
    void savePlans();

    void loadPayments();
    void savePayments();

    // Member Management
    void addMember();
    void displayMembers();
    void searchMember();
    void updateMember();
    void deleteMember();

    // Plan Management
    void addPlan();
    void displayPlans();
    void updatePlan();
    void deletePlan();

    // Payment Management
    void recordPayment();
    void displayPayments();

    // Reports
    void generateReport();

public:

    GymManagementSystem();

    void run();

    void memberMenu();
    void planMenu();
    void paymentMenu();
    void reportMenu();
};

#endif 