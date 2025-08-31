#include <iostream>
using namespace std;
int main()
{
        int marks;
        cout << " Enter marks :  ";
        cin >> marks;

        if (marks >= 90)
        {
                cout << " FIRST DIVISON" << endl;
                
        }
        else if (marks >= 80 && marks <90)
                {
                        cout << "SECOND DIVISON" << endl;
                }


        else if (marks >= 70 && marks <80)
        {
                cout << " THIRD DIVISON" <<  endl;
        }
         else if (marks <= 50)
        {
                cout << " PASS WITH GRACE" <<  endl;
        }

        else
        {
                cout << " FAIL" << endl;
        }
        return 0;
} 