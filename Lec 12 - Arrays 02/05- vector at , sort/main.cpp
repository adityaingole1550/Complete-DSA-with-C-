#include<iostream>
#include<vector>
#include <algorithm>
using namespace std;
int main(){
    vector<int> v;
    v.push_back(3);
    v.push_back(5);
    v.push_back(7);
    v.push_back(8);
    cout<<v[1]<<endl;
    v.at(1) = 9; //same as square bracket []
    cout<<v[1]<<endl;

    sort(v.begin(),v.end());
    for(int i = 0 ; i < v.size(); i++){
        cout<<v[i]<<" ";
    }

    return 0;
}