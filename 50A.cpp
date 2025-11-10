#include <iostream>
using namespace std;

int main (){
    int M,N;
    cin>>M>>N;
    int max_dominos=(M*N)/2;
    if (1<=M<=N<=16){
        cout<<max_dominos<<endl;
    }
    return 0;
}
