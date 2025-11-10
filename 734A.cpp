#include <iostream>
#include <string>
using namespace std;

int main(){
    int n;
    cin>>n;
    string s;
    cin>>s;

    int A_count=0;
    for(int i=0;i<n;i++){
        if(s[i]=='A'){
            A_count++;
        }
    }

    int D_count=0;
    for(int i=0;i<n;i++){
        if(s[i]=='D'){
            D_count++;
        }
    }

    if(A_count>D_count){
        cout<< "Anton"<<endl;
    }
    else if(A_count<D_count){
        cout<< "Danik"<<endl;
    }
    else{
        cout<< "Friendship"<<endl;
    }

    return 0;
}
