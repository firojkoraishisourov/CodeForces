#include <iostream>
using namespace std;

int main(){
    int n;
    cin>>n;
    int a,b;

    int current_passenger=0;
    int max_capacity=0;
    for(int i=0;i<n;i++){
        cin>>a>>b;

        current_passenger -=a;
        current_passenger +=b;

        if(current_passenger>max_capacity){
            max_capacity=current_passenger;
        }
    }
    cout<<max_capacity<<endl;

    return 0;
}
