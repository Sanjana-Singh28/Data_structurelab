#include<iostream>
using namespace std;
#define SIZE 5
int stackarr[SIZE];
 int top = -1;
  void push(int value){
    if(top==SIZE-1){
        cout<<"stack overflow";
        return;
    }
    top++;
    stackarr[top]=value;
  }
  void pop(){
    if(top==-1){
        cout<<"the stack is empty\n";
        return;
    }
    cout<<"deleted"<<stackarr[top];
     top--;
  }
  void peek(){
    if(top==-1){
        cout<<"the stcak is empty\n ";
        return;
    }
    cout<<"the element is :- "<<stackarr[top];
  }
  void display(){
    if(top==-1){
        cout<<"stack is empty no element present\n";
        return;
    }
    for(int i=top;i>=0;i--){
        cout<<stackarr[i]<<" ";
    }
  }
  void isfull(){
    if(top==SIZE-1){
        cout<<"stack is full\n";
    }
    else{
        cout<<"stack is not empty\n";
    }
  }
  void isempty(){
    if(top==-1){
        cout<<"the stack is empty";
    }
    else{
        cout<<"the stack contain element\n";
    }
  }
int main(){
    int choice ,value;
    do{
        cout << "\n1 Push";
        cout << "\n2 Pop";
        cout << "\n3 isEmpty";
        cout << "\n4 isFull";
        cout << "\n5 Display";
        cout << "\n6 Peek";
        cout << "\n7 Exit";

        cout << "\nEnter choice: ";
        cin>>choice;
        switch(choice){
            case 1:
            cout<<"enter the value to push in stack\n";
            cin>>value;
            push(value);
            break;
            case 2:
            pop();
            break;
            case 3:
            isempty();
            break;
            case 4:
            isfull();
            break;
            case 5:
            cout<<"the stack contain :\n";
            display();
            break;
            case 6:
            peek();
            break;
            case 7:
            break;
            default:
            cout<<"invalid choice\n";

        }
    }while(choice!=7);

    return 0;
}