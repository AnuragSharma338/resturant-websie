#include <iostream>
using namespace std;
int main()
{
    char ch = 'A';
    
    for (int i = 4; i >= 1; i--)
    {
        for (int j = 0; j < 4-i; j++)
        {
            cout << " ";
        }
        for (int j = 0; j < i; j++)
        {
            cout << ch;
        }
        cout << endl;
        ch++;
    }
    return 0;
}