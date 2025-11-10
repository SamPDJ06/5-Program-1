/* Program File Name: Chapter 5/1 Programming Project
   Programmer: Samuel DesJardins
   Date: Novemeber 2025
   Requirements:
   Use loops to model repeated population growth across multiple days.
   Apply arithmetic calculations involving percentages.
   Implement input validation for starting size, daily increase, and days.
*/

#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    {
        double starting_size;
        double daily_increase_percentage;
        int num_days;

        do {
            cout << "Enter the starting population number: ";
            cin >> starting_size;
                if (starting_size < 2) {
                    cout << "The starting number must be at least 2.\n";
            }
        } while (starting_size < 2);
        do {
            cout << "Enter the average daily population increase as a percentage: ";
            cin >> daily_increase_percentage;
            if (daily_increase_percentage < 0) {
                cout << "The daily increase percentage cannot be negative.\n";
            }
        } while (daily_increase_percentage < 0);

        double daily_increase_factor = 1 + (daily_increase_percentage / 100, 0);

        do {
            cout << "Enter the number of days they will multiply: ";
            cin >> num_days;
            if (num_days < 1) {
                cout << "The number of days must be at least 1.\n";
            }
        } while (num_days < 1);
        cout << "\nPopulation Growth Simulation:\n";
        cout << fixed << setprecision(0); 

        double current_population = starting_size;

        for (int day = 1; day <= num_days; ++day) {
            current_population *= daily_increase_factor;
            cout << "On day " << day << " the population size was " << current_population << ".\n";
        }

    }
    return 0;
}


