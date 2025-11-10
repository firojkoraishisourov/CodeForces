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

    int sum=0,count=1;
    for(int j=0;j<n-1;j++){
        for(int i=j+1;i<n;i++){
            sum+=a[i];
        }
        if(a[0]>sum){
            break;
        }
        else{
            a[0]+=a[j+1];
            count++;
            sum=0;
        }

    }
    cout<<count<<endl;

    return 0;
}
