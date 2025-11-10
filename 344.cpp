#include <iostream>
using namespace std;

int main(){
    int n;
    cin>>n;

    int magnet[n];
    int count=0;
    for(int i=1;i<=n;i++){
        cin>>magnet[i];
        if(magnet[i]!=magnet[i-1]){
            count++;
        }
    }

    cout<<count<<endl;

    return 0;
}
