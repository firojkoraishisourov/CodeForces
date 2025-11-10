#include <iostream>
#include <string>
using namespace std;

int main(){
    string s;
    cin>>s;
    string t;
    cin>>t;

    if(s.length()!=t.length()){
        cout<< "NO"<<endl;
    }
    else{
        bool translation=true;
        int n=s.length();

        for(int i=0;i<n;i++){
            if(s[i]!=t[n-1-i]){
                translation=false;
                break;
            }
        }
        if(translation){
            cout<< "YES"<<endl;
        }
        else{
            cout<< "NO"<<endl;
        }
    }

    return 0;
}
