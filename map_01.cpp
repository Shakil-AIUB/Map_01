#include<bits/stdc++.h>
using namespace std;

int main(){
        //how to decalre map in c++

        map<int,string> m;

        m[1] = "shakil";
        m[2] = "sakib";
        m[3] = "tamim";
        m[4] = "mushfiq";
        m[5] = "liton";

        //iterate over all key value pairs
        for(auto pr : m){
            cout<<pr.first<<" "<<pr.second<<endl;
        }

}