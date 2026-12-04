#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int> v;
    v.push_back(3);
    v.push_back(1);
    v.push_back(2);
    v.push_back(10);
    v.push_back(3);
    v.push_back(1);
    v.push_back(2);
    v.push_back(10);

    // now want to print
    // so we need size thats why we use "v.size()"

    for(int i = 0; i<v.size(); i++){
        cout<<v[i]<<" ";
    }
    cout<<endl;
    cout<<v.capacity();
    cout<<endl;
    v.pop_back();
    for(int i = 0; i<v.size(); i++){
        cout<<v[i]<<" ";
    }
    cout<<endl;
    cout<<v.capacity()<<endl;
    v.pop_back();
    cout<<v.capacity()<<endl;
    v.pop_back();
    cout<<v.capacity()<<endl;
    v.pop_back();
    cout<<v.capacity()<<endl;
    
    // note a point size decrease but capacity not decreased when we do pop operation

    return 0;
}