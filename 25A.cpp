#include <iostream>
using namespace std;

int main(){
    int n;
    cin>>n;

    int a[n];
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    int evenCount=0, oddCount=0;
    for(int i=0;i<n;i++){
        if(a[i]%2==0){
            evenCount++;
        }
        else{
            oddCount++;
        }
    }
    if(evenCount>oddCount){
        for(int i=0;i<n;i++){
            if(a[i]%2!=0){
                cout<<i+1<<endl;
                break;
            }
        }
    }
    else{
        for(int i=0;i<n;i++){
            if(a[i]%2==0){
                cout<<i+1<<endl;
                break;
            }
        }
    }

    return 0;

}
