#include <iostream>
using namespace std;

int main(){
    int a,b;
    cin>>a>>b;

    int yearCount=1;
    for(int i=1;i<10;i++){
        a=a*(3*i);
        b=b*(2*i);
        if (a>b){
            break;
        }
        yearCount++;
    }
    cout<<yearCount<<endl;
}
