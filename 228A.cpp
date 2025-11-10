#include <iostream>
using namespace std;

int main(){
    int colors[4];
    for(int i=0;i<4;i++){
        cin>>colors[i];
    }

    int count=0;
    for(int i=0;i<4;i++){
        for(int j=i+1;j<4;j++){
            if(colors[i]==colors[j]){
                count++;
                break;
            }
        }
    }

    cout<<count<<endl;

    return 0;
}
