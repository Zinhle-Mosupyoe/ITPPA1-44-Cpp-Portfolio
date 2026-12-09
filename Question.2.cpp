
#include <iostream>
#include <iomanip>
#include <string>

using namespace std;

// Function Prototypes
void displaySessionMenu();
double getSessionRate(int sessionCode);
bool validParticipants(int participants);
double calculateSubtotal(double rate, int participants);
double calculateDiscount(double subtotal, int participants);
double calculateWeekendSurcharge(double amountAfterDiscount, char saturday);

void displayBookingSummary(
    string bookingRef,
    string sessionName,
    int participants,
    double subtotal,
    double discount,
    double surcharge,
    double finalTotal
);

int main()
{
    string bookingRef;
    string sessionName;

    int sessionCode;
    int participants;

    char saturday;

    cout << "Enter Booking Reference: ";
    cin >> bookingRef;

    displaySessionMenu();

    cout << "Enter Session Code: ";
    cin >> sessionCode;

    while (sessionCode < 1 || sessionCode > 3)
    {
        cout << "Invalid session code. Re-enter: ";
        cin >> sessionCode;
    }

    cout << "Enter Number of Participants (1-12): ";
    cin >> participants;

    while (!validParticipants(participants))
    {
        cout << "Invalid number. Re-enter (1-12): ";
        cin >> participants;
    }

    cout << "Saturday booking? (Y/N): ";
    cin >> saturday;

    while (toupper(saturday) != 'Y' && toupper(saturday) != 'N')
    {
        cout << "Invalid option. Enter Y or N: ";
        cin >> saturday;
    }

    double rate = getSessionRate(sessionCode);

    if (sessionCode == 1)
        sessionName = "Yoga Fundamentals";
    else if (sessionCode == 2)
        sessionName = "Strength Circuit";
    else
        sessionName = "Stress Management";

    double subtotal = calculateSubtotal(rate, participants);

    double discount = calculateDiscount(subtotal, participants);

    double amountAfterDiscount = subtotal - discount;

    double surcharge =
        calculateWeekendSurcharge(amountAfterDiscount, saturday);

    double finalTotal =
        amountAfterDiscount + surcharge;

    displayBookingSummary(
        bookingRef,
        sessionName,
        participants,
        subtotal,
        discount,
        surcharge,
        finalTotal
    );

    return 0;
}


// Function Definitions

void displaySessionMenu()
{
    cout << "\nSESSION MENU\n";
    cout << "1. Yoga Fundamentals (R75)\n";
    cout << "2. Strength Circuit (R110)\n";
    cout << "3. Stress Management (R90)\n";
}

double getSessionRate(int sessionCode)
{
    switch (sessionCode)
    {
    case 1:
        return 75;

    case 2:
        return 110;

    case 3:
        return 90;

    default:
        return 0;
    }
}

bool validParticipants(int participants)
{
    return (participants >= 1 && participants <= 12);
}

double calculateSubtotal(double rate, int participants)
{
    return rate * participants;
}

double calculateDiscount(double subtotal, int participants)
{
    if (participants >= 8)
        return subtotal * 0.10;

    return 0;
}

double calculateWeekendSurcharge(
    double amountAfterDiscount,
    char saturday)
{
    if (toupper(saturday) == 'Y')
        return amountAfterDiscount * 0.15;

    return 0;
}

void displayBookingSummary(
    string bookingRef,
    string sessionName,
    int participants,
    double subtotal,
    double discount,
    double surcharge,
    double finalTotal)
{
    cout << fixed << setprecision(2);

    double costPerParticipant =
        finalTotal / participants;

    cout << "\n==============================";
    cout << "\nBOOKING SUMMARY";
    cout << "\n==============================";

    cout << "\nBooking Reference : "
        << bookingRef;

    cout << "\nSession           : "
        << sessionName;

    cout << "\nParticipants      : "
        << participants;

    cout << "\nSubtotal          : R"
        << subtotal;

    cout << "\nDiscount          : R"
        << discount;

    cout << "\nSurcharge         : R"
        << surcharge;

    cout << "\nFinal Total       : R"
        << finalTotal;

    cout << "\nCost Per Person   : R"
        << costPerParticipant;

    cout << "\n==============================\n";
}