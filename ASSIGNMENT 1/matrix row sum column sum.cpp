#include<iostream>
using namespace std;
int main(){
    int a[10][10],r,c;
    cout<<"enter the number of row and column\n ";
    cin>>r>>c;
    cout<<"enter the element of the array\n";
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            cin>>a[i][j];
        }
    }
    cout<<endl;
    cout<<"the matrix is :\n";
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            cout<<a[i][j]<<" ";
        }
        cout<<endl;
    }
    cout<<endl;
    cout<<"the row sum is :\n";
    for(int i=0;i<r;i++){
       int  sum=0;
        for(int j=0;j<c;j++){
            sum+=a[i][j];

        }
         cout<< "row" << i+1 << "=" << sum<<"\n " ;
    }
    cout<<endl;
    cout<<"the column sum is :\n";
    for(int j=0;j<c;j++){
        int sum=0;
        for(int i=0;i<r;i++){
            sum+=a[i][j];
        }
        cout<<" column "<< j+1 << "=" <<sum<<" ";
    }


    return 0;
}