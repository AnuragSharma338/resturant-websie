#include<iostream>
#include<stack>
using namespace std;

class Stack{
   public:
   int *arr;
   int top;
   int size;

   stack(int size){
    this -> size = size;
    arr = new int[size];
    top = -1;
   }

   void push(int element){
      if(size - top > 1){
        top++;
        arr[top] = element;
      }
      else{
        cout << "Stack overflow " << endl;
      }
   }

   vod pop(){
     if(top >= 0){
        top--;
     }
     else{
        cout << "Stack underflow " << endl;
     }

   }

   int peek(){


   }

   bool isEmpty(){

   }


};
int main(){

}