#include <iostream>
#include <string>
using namespace std;

int main(){
    string s;
    cin>>s;

    int lower_count=0;
    for(int i=0;i<s.length();i++){
        if(s[i]>='a' && s[i]<='z'){
            lower_count++;
        }
    }

    int upper_count=0;
    for(int i=0;i<s.length();i++){
        if(s[i]>='A' && s[i]<='Z'){
            upper_count++;
        }
    }

    if(lower_count==upper_count || lower_count>upper_count){
        for(int i=0;i<s.length();i++){
            if(s[i]>='A' && s[i]<='Z'){
                s[i]=s[i]+('a'-'A');
            }
        }
    }

    else if(lower_count<upper_count){
        for(int i=0;i<s.length();i++){
            if(s[i]>='a' && s[i]<='z'){
                s[i]=s[i]-('a'-'A');
            }
        }
    }

    cout<<s<<endl;

    return 0;
}
