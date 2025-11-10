#include <iostream>
#include <string>
using namespace std;

int main(){
    string s;
    getline(cin, s);

    int letterCount=0;
    for(int i=0;i<s.length();i++){
        if(s[i]>= 'a' && s[i]<= 'z'){
            s[letterCount]=s[i];
            letterCount++;
        }
    }

    int count=1;
    for(int i=1;i<letterCount;i++){
        int j=0;
        for(j=0;j<i;j++){
            if(s[j]==s[i]){
                break;
            }
        }
        if(i==j){
            count++;
        }
    }

    if(letterCount==0){
        cout<<count-1<<endl;
    }
    else{
        cout<<count<<endl;
    }

    return 0;

}
