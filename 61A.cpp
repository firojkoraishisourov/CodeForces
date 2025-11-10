#include <iostream>
#include <string>
using namespace std;

int main(){
    string first,second;
    cin>>first>>second;

    for(int i=0;i<first.length();i++){
        if(first[i]==second[i]){
            cout<<"0";
        }
        else{
            cout<<"1";
        }
    }
    return 0;

}
