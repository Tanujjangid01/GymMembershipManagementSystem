#include "GymManagementSystem.h"

#include <fstream>
#include <iomanip>

using namespace std;

// Constructor
GymManagementSystem::GymManagementSystem()
{
    nextMemberId = 1001;
    nextPlanId = 1;
    nextPaymentId = 5001;

    loadMembers();
    loadPlans();
    loadPayments();
}

// =======================
// MEMBER FILE HANDLING
// =======================

void GymManagementSystem::loadMembers()
{
}

void GymManagementSystem::saveMembers()
{
}

void GymManagementSystem::loadPlans()
{
}

void GymManagementSystem::savePlans()
{
}

void GymManagementSystem::loadPayments()
{
}

void GymManagementSystem::savePayments()
{
}
void GymManagementSystem::run()
{
    int choice;

    do
    {
        cout << "\n====================================\n";
        cout << "GYM MEMBERSHIP MANAGEMENT SYSTEM\n";
        cout << "====================================\n";

        cout << "1. Member Management\n";
        cout << "2. Membership Plan Management\n";
        cout << "3. Payment Management\n";
        cout << "4. Reports & Statistics\n";
        cout << "5. Exit\n";

        cout << "\nEnter Choice: ";
        cin >> choice;

        switch(choice)
        {
            case 1:
                memberMenu();
                break;

            case 2:
                planMenu();
                break;

            case 3:
                paymentMenu();
                break;

            case 4:
                reportMenu();
                break;

            case 5:
                cout << "\nThank You For Using The System.\n";
                break;

            default:
                cout << "\nInvalid Choice.\n";
        }

    } while(choice != 5);
}
void GymManagementSystem::memberMenu()
{
    cout << "\nMember Management Module\n";
}

void GymManagementSystem::planMenu()
{
    cout << "\nMembership Plan Management Module\n";
}

void GymManagementSystem::paymentMenu()
{
    cout << "\nPayment Management Module\n";
}

void GymManagementSystem::reportMenu()
{
    cout << "\nReports & Statistics Module\n";
}