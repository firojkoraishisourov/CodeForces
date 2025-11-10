#include <iostream>
#include <cmath>
using namespace std;

int main(){
    double x;
    cin>>x;
    double numOfSteps=(x/5);
    int integer=numOfSteps;

    if(numOfSteps>integer){
        integer=integer+1;
    }
    else{
        integer=round(integer);
    }

    cout<<integer<<endl;

    return 0;
}
