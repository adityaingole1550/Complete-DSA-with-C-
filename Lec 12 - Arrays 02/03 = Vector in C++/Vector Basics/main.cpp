#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int> v; // for now size of v is zero
    // inserting / input do not use []
    v.push_back(4);// now size become 1 // we cannot do v[0] = 4;
    //cout<<v.size()<<endl;
    cout<<v.capacity()<<endl;
    v.push_back(3);// now size become twise of previous i.e 2 // we cannot do v[0] = 3;
    //cout<<v.size()<<endl;
    cout<<v.capacity()<<endl;
    v.push_back(2);// size of v is now 4 // we cannot do v[0] = 2;
    //cout<<v.size()<<endl;
    cout<<v.capacity()<<endl;
    v.push_back(7);// size of v is also 4 // we cannot do v[0] = 7;
    //cout<<v.size()<<endl;
    cout<<v.capacity()<<endl;
    
    // if we want to update / access    
    cout<<v[0]; 
    cout<<v[1];
    cout<<v[2];
    cout<<v[3];
}