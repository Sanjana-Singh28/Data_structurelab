#include<iostream>
using namespace std;
int main(){
    int a[100],n;
    cout<<"number of element\n";
    cin>>n;
    cout<<endl;
    cout<<"enter (n-1) element to find the missing\n ";
    for(int i=0;i<n-1;i++){
        cin>>a[i];
    }
    cout<<endl;
    int actual=0;
    int expected=n*(n+1)/2;
    for(int i=0;i<n-1;i++){
        actual+=a[i];
    }
    int missing=expected-actual;
    cout<<"the missing value is :-"<<missing;

    return 0;
}