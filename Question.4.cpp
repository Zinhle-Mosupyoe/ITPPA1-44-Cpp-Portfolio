#include <iostream>
#include <iomanip>
#include <string>

using namespace std;

int main()
{
    string programmes[3] =
    {
        "Yoga",
        "Strength",
        "Wellness Workshop"
    };

    string days[5] =
    {
        "Mon", "Tue", "Wed", "Thu", "Fri"
    };

    int attendance[3][5] =
    {
        { 24, 31, 28, 35, 30 },
        { 38, 42, 36, 45, 41 },
        { 18, 22, 25, 20, 27 }
    };

    int weekdayTotals[5] = { 0 };
    int grandTotal = 0;
    int highDemandCount = 0;

    cout << "================ VUKAFIT WEEKLY ANALYTICS ================\n\n";

    cout << left << setw(20) << "Programme";

    for (int d = 0; d < 5; d++)
    {
        cout << setw(10) << days[d];
    }

    cout << setw(10) << "Total"
        << setw(10) << "Average"
        << endl;

    for (int i = 0; i < 3; i++)
    {
        int programmeTotal = 0;
        int highestAttendance = attendance[i][0];
        int highestDayIndex = 0;

        cout << left << setw(20) << programmes[i];

        for (int j = 0; j < 5; j++)
        {
            cout << setw(10) << attendance[i][j];

            programmeTotal += attendance[i][j];
            weekdayTotals[j] += attendance[i][j];

            grandTotal += attendance[i][j];

            if (attendance[i][j] >= 40)
            {
                highDemandCount++;
            }

            if (attendance[i][j] > highestAttendance)
            {
                highestAttendance = attendance[i][j];
                highestDayIndex = j;
            }
        }

        double average =
            static_cast<double>(programmeTotal) / 5;

        cout << setw(10) << programmeTotal
            << fixed << setprecision(2)
            << average
            << endl;

        cout << "   Highest day for "
            << programmes[i]
            << ": "
            << days[highestDayIndex]
            << " ("
            << highestAttendance
            << ")"
            << endl;
    }

    cout << "\nDay totals:" << endl;

    int busiestDay = 0;

    for (int d = 0; d < 5; d++)
    {
        cout << days[d]
            << ": "
            << weekdayTotals[d]
            << endl;

        if (weekdayTotals[d] >
            weekdayTotals[busiestDay])
        {
            busiestDay = d;
        }
    }

    int topProgramme = 0;
    int programmeTotals[3] = { 0 };

    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 5; j++)
        {
            programmeTotals[i] += attendance[i][j];
        }

        if (programmeTotals[i] >
            programmeTotals[topProgramme])
        {
            topProgramme = i;
        }
    }

    double overallAverage =
        static_cast<double>(grandTotal) / 15;

    cout << "\nBusiest weekday      : "
        << days[busiestDay]
        << " ("
        << weekdayTotals[busiestDay]
        << ")";

    cout << "\nTop programme        : "
        << programmes[topProgramme]
        << " ("
        << programmeTotals[topProgramme]
        << ")";

    cout << "\nHIGH DEMAND values   : "
        << highDemandCount;

    cout << "\nGrand total          : "
        << grandTotal;

    cout << fixed << setprecision(2);

    cout << "\nOverall average      : "
        << overallAverage
        << endl;

    return 0;
}
