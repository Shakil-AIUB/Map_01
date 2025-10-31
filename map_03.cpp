#include<bits/stdc++.h>
using namespace std;

int main(){
            int t;
            cin>>t;
            while(t--){
                    
                string s;
                char c;
                cin>>c;
                getline(cin, s);
                s = c+s ; // Append the character to the string

                string temp;
                vector<string>v;

                for(auto u:s){
                    if(isspace(u)){
                            v.push_back(temp);
                            temp.clear();
                    }
                    else{
                        temp+=u;
                    }
                }
                    v.push_back(temp);
                    map<string,int> mp;

                    int mxfrq = 0;

                    for(auto u: v){
                        mp[u]++;
                        mxfrq = max(mxfrq, mp[u]);
                    }
                    string ans;

                    for(auto u : v){
                        if(mp[u] == mxfrq){
                            ans=u;
                            break;
                        }
                    }
                    cout<<ans<<" "<<mxfrq<<endl;

            }



}