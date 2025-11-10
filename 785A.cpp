#include<iostream>
using namespace std;

int main(){
    int n;
    cin>>n;

    string s[n];
    int sum=0;
    for(int i=0;i<n;i++){
        cin>>s[i];
        if(s[i]=="Tetrahedron"){
            sum=sum+4;
        }
        else if(s[i]=="Cube"){
            sum=sum+6;
        }
        else if(s[i]=="Octahedron"){
            sum=sum+8;
        }
        else if(s[i]=="Dodecahedron"){
            sum=sum+12;
        }
        else if(s[i]=="Icosahedron"){
            sum=sum+20;
        }
    }
    cout<<sum<<endl;
}
