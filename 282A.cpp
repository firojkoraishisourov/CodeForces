#include <iostream>
using namespace std;

int main (){
    int n,x=0;
    cin>>n;
    for(int i=0;i<n;i++){
        char first,second,third;
        cin>>first>>second>>third;
        if(second=='+'){
           ++x;
        }
        else if(second=='-'){
            --x;
        }
    }
    cout<<x;

    return 0;
}
