#include <iostream>
#include <string>
using namespace std;

int main (){
    int n;
    cin>>n;
    string s;
    cin>>s;

    int toRemove=0;
    for(int i=0;i<n;i++){
        if(s[i]==s[i+1]){
            toRemove++;
        }
    }
    cout<<toRemove<<endl;

    return 0;
}
