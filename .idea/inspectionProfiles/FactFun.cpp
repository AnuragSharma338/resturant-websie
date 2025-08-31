#include<iostream>
using namespace std;
bool Prime(int n){
    if(n<2)
    return 0;
    for(int i=2; i<n; i++){
        if(n%i==0)
        return 0;
    }
    return 1;
}
int Fact(int n){
    int ans=1;
    for(int i=1; i<=n; i++)
    ans=ans*i;
    return ans;
}
int main(){
    int a,b;
    cout<<"Enter the Number: ";
    cin>>a>>b;
    //A IS PRIME OR NOT
    cout<<Prime(a)<<endl;
    //A KA FACTORIAL
    cout<<Fact(a)<<endl;
    //B IS PRIME OR NOT
    cout<<Prime(b)<<endl;
    //B KA FACTORIAL
    cout<<Fact(b)<<endl;
    //B-A IS PRIME OR NOT
    cout<<Prime(b-a)<<endl;
    //B-A KA FACTORIAL
    cout<<Fact(b-a)<<endl;
}