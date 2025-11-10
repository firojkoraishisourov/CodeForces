#include <iostream>
#include <string>
using namespace std;

int main(){
    int n;
    cin>>n;
    string s;
    cin>>s;

    bool letters[26]={false};
    for(char ch : s){
        if(ch>='a' && ch<='z'){
            letters[ch-'a']=true;
        }
        else if (ch>='A' && ch<='Z'){
            letters[ch-'A']=true;
        }
    }
    bool condition=true;
    for(int i=0;i<26;i++){
        if(!letters[i]){
            condition=false;
            break;
        }
    }
    if(condition){
        cout<< "YES"<<endl;
    }
    else {
        cout<< "NO"<<endl;
    }

    return 0;
}
