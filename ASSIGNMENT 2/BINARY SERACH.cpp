#include <iostream>
using namespace std;
int main(){
    int a[10],key,n;
    cout<<"enter number of element\n";
    cin>>n;
    cout<<"enter the element of the array\n";
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    cout<<endl;
    cout<<"enter the key value to find \n";
    cin>>key;
    int low=0;
    int high=n-1;
    while(low<=high){
        int mid=low+(high-low)/2;
        if(a[mid]==key){
            cout<<"element found at index "<<mid;
             return 0;
        }
        else if(key>a[mid]){
            low=mid+1;
        }
        else{
            high=mid-1;
        }
    }
    cout<<"not found ";

    return 0;
}