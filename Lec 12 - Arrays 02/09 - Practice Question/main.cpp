// Question: Write a program to copy the contents of one array into another in the reverse order.

#include<iostream>
#include<vector>
using namespace std;
void display(vector<int> &a){
    for(int i= 0; i<a.size();i++){
        cout<<a[i]<<" ";
    }
}
int main(){
    int n;
    cout<<"Enter the size of array: ";
    cin>>n;
    vector<int>v,v2;
    cout<<"Enter elements one by one: ";
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        v.push_back(x);
    }

    for(int i = n-1 ;i>=0;i--){
        v2.push_back(v[i]);
    }

    cout<<"Another array in reverse order: ";
    display(v2);
    
    return 0;
}