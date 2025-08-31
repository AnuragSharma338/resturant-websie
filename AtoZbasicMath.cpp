#include<iostream>
#include<cmath>
using namespace std;
void ReverseNum(int n){
    int revNum = 0;
    while(n > 0){
        int ld = n % 10;
        revNum = (revNum * 10) + ld;
        n = n / 10;
    }
    cout << revNum;}
void Polindrome(int n){
    int revNum = 0;
    int dup = n;
    while(n>0){
        int ld = n%10;
        revNum = (revNum * 10) + ld;
        n = n/10;
    }
    if(dup == revNum) cout << "true";
    else cout << "false";
}
void Armstrong(int n){
    int original = n;
    int digits = 0, sum = 0;

    int temp = n;
    while (temp > 0) {
        digits++;
        temp /= 10;
    }

    temp = n;
    while (temp > 0) {
        int digit = temp % 10;
        sum += pow(digit, digits);
        temp /= 10;
    }

    if (sum == original) {
        cout << original << " is an Armstrong number." << endl;
    } else {
        cout << original << " is not an Armstrong number." << endl;
    }
}
void allDivisor(int n){
     for(int i = 1; i<=n; i++){
        if(n%i==0){
            cout<< i << " ";
        } 
     }
}
void primenumber(int n){
    int cnt = 0;
    for(int i = 1; i*i<=n; i++){
        if(n%i == 0){
            cnt++;
            if((n/i)!=i)cnt++;
        }
    }
    if(cnt == 2)
    cout << "True";
    else{
        cout << "False";
    }
}

int main(){
    int n;
    cin >> n;
    primenumber(n);
     
}