#include<iostream>
using namespace std;
int main(){
    int n = 4;
    for(char i = 'A'; i<'A'+n; i++){
    for(char j = i; j>='A'; j--){
        cout << j << " ";
        
    }
    cout << endl;
    }
   return 0;
}