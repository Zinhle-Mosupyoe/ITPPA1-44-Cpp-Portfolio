#include <iostream>
#include <iomanip>
#include <string>

using namespace std;

int main()
{
    // Constants
    const double BASIC_ACCESS = 220.00;
    const double ACTIVE_PLUS = 350.00;
    const double COMPLETE_WELLNESS = 480.00;
    const double FITNESS_FEE = 180.00;

    // Variables
    string studentNumber, studentName;
    int membershipCode, months;
    char fitnessAssessment;

    double monthlyFee = 0;
    double subtotal = 0;
    double discount = 0;
    double finalAmount = 0;
    string membershipName;

    // Input
    cout << "========================================\n";
    cout << "      VUKAFIT MEMBERSHIP QUOTATION\n";
    cout << "========================================\n";

    cout << "Enter student number: ";
    cin >> studentNumber;

    cin.ignore();

    cout << "Enter full name: ";
    getline(cin, studentName);

    cout << "\nMembership Options\n";
    cout << "1. Basic Access      (R220)\n";
    cout << "2. Active Plus       (R350)\n";
    cout << "3. Complete Wellness (R480)\n";

    cout << "\nEnter membership code (1-3): ";
    cin >> membershipCode;

    // Validate membership code
    if (membershipCode < 1 || membershipCode > 3)
    {
        cout << "\nERROR: Invalid membership code!" << endl;
        return 0;
    }

    cout << "Enter number of months (1-6): ";
    cin >> months;

    // Validate months
    if (months < 1 || months > 6)
    {
        cout << "\nERROR: Months must be between 1 and 6!" << endl;
        return 0;
    }

    cout << "Fitness assessment required? (Y/N): ";
    cin >> fitnessAssessment;

    // Determine monthly fee
    switch (membershipCode)
    {
    case 1:
        membershipName = "Basic Access";
        monthlyFee = BASIC_ACCESS;
        break;

    case 2:
        membershipName = "Active Plus";
        monthlyFee = ACTIVE_PLUS;
        break;

    case 3:
        membershipName = "Complete Wellness";
        monthlyFee = COMPLETE_WELLNESS;
        break;
    }

    // Calculate subtotal
    subtotal = monthlyFee * months;

    // Calculate discount
    if (months >= 3 && months <= 5)
    {
        discount = subtotal * 0.07;
    }
    else if (months == 6)
    {
        discount = subtotal * 0.12;
    }

    // Calculate final amount
    finalAmount = subtotal - discount;

    if (fitnessAssessment == 'Y' || fitnessAssessment == 'y')
    {
        finalAmount += FITNESS_FEE;
    }

    // Output quotation
    cout << fixed << setprecision(2);

    cout << "\n\n========================================\n";
    cout << "          MEMBERSHIP QUOTATION\n";
    cout << "========================================\n";

    cout << "Student Number : " << studentNumber << endl;
    cout << "Student Name   : " << studentName << endl;
    cout << "Membership     : " << membershipName << endl;
    cout << "Months         : " << months << endl;
    cout << "Monthly Fee    : R" << monthlyFee << endl;

    cout << "\nSubtotal       : R" << subtotal << endl;
    cout << "Discount       : R" << discount << endl;

    if (fitnessAssessment == 'Y' || fitnessAssessment == 'y')
        cout << "Assessment Fee : R" << FITNESS_FEE << endl;
    else
        cout << "Assessment Fee : R0.00" << endl;

    cout << "----------------------------------------\n";
    cout << "Final Amount   : R" << finalAmount << endl;
    cout << "========================================\n";

    return 0;
}
