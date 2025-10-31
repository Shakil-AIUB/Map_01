#include<bits/stdc++.h>
using namespace std;


int findFrequency(vector<int> arr, int x) {
        
        map<long long, int>m;

        for(int i=0; i<arr.size(); i++){
                m[arr[i]]++;
        }
        return m[x];
             
    }


int main(){
        vector<int> arr = {1, 2, 2, 3, 4, 2, 5};

        int x = 2;
        int freq = findFrequency(arr, x);   
        cout << "Frequency of " << x << " is: " << freq << endl;
        return 0;



}   
