#include <iostream>
using namespace std;

int main(){
    int n;
    cin>>n;

    int a[n];
    for(int i=0;i<n;i++){
        cin>>a[i];
    }

    int currLength=1;
    int maxLength=1;

    for(int i=1;i<n;i++){
        if(a[i-1]<=a[i]){
            currLength++;
        }
        else{
            currLength=1;
        }
        if(currLength>maxLength){
            maxLength=currLength;
        }
    }

    cout<<maxLength<<endl;

    return 0;

}
