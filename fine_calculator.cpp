#include <iostream>
using namespace std;

int main()
{
    int fine;
    int day = 1;
    int maxFine = 5;
    bool runLoop = true;
    int numberofBooks;
    cout << "Enter number of books returned late:" << endl;
    cin >> numberofBooks;

    // calculate fine for one book
    do
    {
        if (day == 1)
        {
            fine = 5;
        }
        else
        {
            fine = maxFine;
        }

        cout << "Fine of 1 book for day " << day << " = " << fine << endl;
        day++;
        maxFine = 2 * maxFine;
        if (maxFine >= 1000)
        {
            runLoop = false;
        }
    } while (runLoop);
    double totalFine = fine * numberofBooks;
    cout << "Total Fine of  " << numberofBooks << " books is: " << totalFine << endl;
    return 0;
}