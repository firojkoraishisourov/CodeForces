#include <iostream>
using namespace std;

int main(){
    int n;
    cin>>n;

    int a[n];
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    for(int pass=1;pass<n;pass++){
        for(int i=0;i<n-pass;i++){
            if(a[i]<a[i+1]){
                int temp=a[i];
                a[i]=a[i+1];
                a[i+1]=temp;
            }
        }
    }

    int i=0, j=n-1;
    int taxi=0;
    while(i <= j){
        if(a[i] + a[j] == 4){
            i++;
            j--;
        }
        else{
            i++;
        }
        taxi++;
}


    cout<<taxi<<endl;

    return 0;
}
