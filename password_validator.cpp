#include <iostream>
using namespace std;

int main()
{

    bool checkPassword = true;
    string password;
    do
    {
        cout << "Enter password:" << endl;
        cin >> password;
        if (password == "Python123")
        {
            cout << "Congrats password matched!" << endl;
           // checkPassword = false;
           break;
        }
        else
        {
            cout << "Password doesn't matched! Try again.\n" << endl;
          //  continue;
        }

    } while (checkPassword);

    return 0;
}