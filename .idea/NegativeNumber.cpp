#include <iostream>
#include <bitset>
using namespace std;

int main() {
    int num = -5;

    cout << "Binary of " << num << " is: " << bitset<32>(num) << endl;

    return 0;
}
