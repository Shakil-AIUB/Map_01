#include<bits/stdc++.h>
using namespace std;

int main(){

        int t;
        cin>>t;
        map<string , bool> visited;
        while(t--){
                string name;
                cin>>name;

                if(visited[name] ==1){
                        cout<<"YES"<<endl;
                }
                else{
                        cout<<"NO"<<endl;
                }
                 visited[name] = 1;


        }
}