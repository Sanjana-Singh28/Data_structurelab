#include<iostream>
using namespace std;
# define SIZE 100
int main(){
    string s;
    int top=-1;
    char stackarr[100];
    cout<<"enter a string\n";
    cin>>s;
    for(int i=0;i<s.length();i++){
        top++;
        stackarr[top]=s[i];
    }
    while(top!=-1){
        cout<<stackarr[top];
        top--;
    }

return 0;
}