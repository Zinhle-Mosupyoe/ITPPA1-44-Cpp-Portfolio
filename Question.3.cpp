#include <iostream>
#include <iomanip>
#include <string>

using namespace std;

int main()
{
    string studentNumber;
    char choice = 'Y';

    int activityCode;
    int duration;

    int validCheckIns = 0;
    int invalidAttempts = 0;

    int shortVisits = 0;
    int standardVisits = 0;
    int extendedVisits = 0;

    int gymVisits = 0;
    int groupClassVisits = 0;
    int consultationVisits = 0;

    int totalValidMinutes = 0;
    int attempts = 0;

    while (toupper(choice) == 'Y' && attempts < 10)
    {
        cout << "\nStudent number: ";
        cin >> studentNumber;

        cout << "Activity (1=Gym, 2=Group Class, 3=Consultation): ";
        cin >> activityCode;

        cout << "Duration in minutes (15-180): ";
        cin >> duration;

        attempts++;

        bool validActivity = (activityCode >= 1 && activityCode <= 3);
        bool validDuration = (duration >= 15 && duration <= 180);

        if (!validActivity || !validDuration)
        {
            cout << "INVALID CHECK-IN - ";

            if (!validActivity && !validDuration)
            {
                cout << "invalid activity - invalid duration";
            }
            else if (!validActivity)
            {
                cout << "invalid activity";
            }
            else
            {
                cout << "invalid duration";
            }

            cout << endl;
            invalidAttempts++;
        }
        else
        {
            validCheckIns++;

            // Activity Counters
            switch (activityCode)
            {
            case 1:
                gymVisits++;
                break;

            case 2:
                groupClassVisits++;
                break;

            case 3:
                consultationVisits++;
                break;
            }

            // Visit Classification
            if (duration >= 15 && duration <= 44)
            {
                cout << "SHORT VISIT" << endl;
                shortVisits++;
            }
            else if (duration >= 45 && duration <= 89)
            {
                cout << "STANDARD VISIT" << endl;
                standardVisits++;
            }
            else
            {
                cout << "EXTENDED VISIT" << endl;
                extendedVisits++;
            }

            // Long Session Check
            if (duration >= 120)
            {
                cout << "LONG SESSION CHECK" << endl;
            }

            totalValidMinutes += duration;
        }

        if (attempts < 10)
        {
            cout << "Process another check-in? (Y/N): ";
            cin >> choice;
        }
    }

    cout << "\n================ VUKAFIT DAILY CHECK-IN SUMMARY ================\n";

    cout << "Valid Check-ins      : " << validCheckIns << endl;
    cout << "Invalid Attempts     : " << invalidAttempts << endl;
    cout << "Short Visits         : " << shortVisits << endl;
    cout << "Standard Visits      : " << standardVisits << endl;
    cout << "Extended Visits      : " << extendedVisits << endl;
    cout << "Gym Floor Visits     : " << gymVisits << endl;
    cout << "Group Class Visits   : " << groupClassVisits << endl;
    cout << "Consultations        : " << consultationVisits << endl;
    cout << "Total Valid Minutes  : " << totalValidMinutes << endl;

    double averageDuration = 0;

    if (validCheckIns > 0)
    {
        averageDuration =
            static_cast<double>(totalValidMinutes) / validCheckIns;
    }

    cout << fixed << setprecision(2);
    cout << "Average Visit Duration: " << averageDuration << endl;

    return 0;
}
