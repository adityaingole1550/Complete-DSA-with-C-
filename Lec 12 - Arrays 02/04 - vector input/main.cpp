#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int>v(5); 
    // for(int i = 0; i <5 ;i++){
    //     cin>>v[i];
    // }
    // for(int i = 0; i <5 ;i++){
    //      cout<<v[i]<<" ";
    // } // everything all right but it gives error when we did't define size
    
    vector<int>a;
    for(int i = 0; i<5 ; i++){
        int x;
        cin>>x;
        a.push_back(x);
    }
    for(int i = 0; i<5 ; i++){
        cout<< a[i]<<" ";
    }


    
    return 0;
}