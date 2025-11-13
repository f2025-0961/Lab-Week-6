#include <iostream>
using namespace std;

int main()
{
    system("cls");
    double fine;
    int day = 1;
    bool runLoop = true;
    int numberofBooks;
    double totalFine = 0;
    cout << "=====================================" << endl;
    cout << "Enter number of books returned late:" << endl;
    cout << "=====================================" << endl;
    cin >> numberofBooks;
    for (int x = 1; x <= numberofBooks; x++)
    {
        double maxFine = 5;
        int overDueDays;
        cout << "\nEnter number of overdue days of " << x << " book:" << endl;
        cin >> overDueDays;

        if (overDueDays == 1)
        {
            fine = 5;
        }
        else if (overDueDays == 0)
        {
            fine = 0;
        }
        else
        {

            for (int y = 2; y <= overDueDays; y++)
            {
                maxFine = maxFine * 2;
                fine = maxFine;
            }
        }
        if (fine >= 1000)
        {
            cout << "Fine on this book exceeds the maximum limit $1000" << endl;
        }

        cout << "\nFine for book" << x << " is:$" << fine << endl;
        totalFine = totalFine + fine;
    }

    cout << "-----Total Fine of  " << numberofBooks << " books is: $" << totalFine << "-----" << endl;
    return 0;
}