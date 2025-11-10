#include <iostream>
using namespace std;

int main(){
    int cost,money_have,banana_want;
    cin>>cost>>money_have>>banana_want;

    int totalCost=0;
    for(int i=1;i<=banana_want;i++){
        totalCost=totalCost+(i*cost);
    }
    int borrowed_money=totalCost-money_have;
    if(totalCost>money_have){
        cout<<borrowed_money<<endl;
    }
    else{
        cout<<"0"<<endl;
    }

    return 0;
}
