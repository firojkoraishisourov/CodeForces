#include <iostream>
using namespace std;

int main (){
    int n;
    cin>>n;
    int arr[3];
    int sum=0;
    int count=0;
    for(int i=0;i<n;i++){
        for(int j=0;j<3;j++){
            cin>>arr[j];
            sum=arr[0]+arr[1]+arr[2];
        }
        if(sum>=2){
            count++;
        }
    }
    cout<<count;
    return 0;
}
