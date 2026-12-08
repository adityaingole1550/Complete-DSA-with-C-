// this is different than array
// array pass by reference
// and vectors are passed by value
// but we can pass by reference by using &
// eg void change(vector<int>&a)

#include<iostream>
#include<vector>
using namespace std;
//void change(vector<int>a){
void change(vector<int>&a){
    a[1]= 7;
}
int main(){
    vector<int> v;
    v.push_back(3);
    v.push_back(2);
    v.push_back(6);
    v.push_back(4);
    for(int i=0; i<v.size();i++){
        cout<<v[i]<<" ";
    }
    cout<<endl;
    change(v); // not working
    for(int i=0; i<v.size();i++){
        cout<<v[i]<<" ";
    }
    cout<<endl;
    return 0;
}