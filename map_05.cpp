#include<bits/stdc++.h>
using namespace std;

int main(){

        int t;
        cin>>t;
        map<string,int>s;

        while(t--){
                string name;
                cin>>name;

                if(s[name]==0){
                    cout<<"OK"<<endl;
                }else{
                    cout<<name<<s[name]<<endl;
                }
                s[name]++;
        }
}