// Reverse part of array
// 1,3,5,6,4,5
// 5,4,6,5,3,1  this is complete tevers

// rev(1,4)
// 1,4,6,5,3,5  

#include<iostream>
#include<vector>
using namespace std;
void swap(int*ptr1,int*ptr2){
    int x = *ptr1;
    *ptr1 = *ptr2;
    *ptr2 = x;
}
void rev(vector<int>&x,int a,int b){
    int n = b-a+1;
    for(int i=a, j=b;i<=a+(n/2)-1;i++,j--){
        swap(&x[i],&x[j]);
    }
}
void display(vector<int>&x){
    for(int i=0;i<x.size();i++){
        cout<<x[i]<<" ";
    }
}
int main(){
    int n,a,b;
    cout<<"Enter the size of array: ";
    cin>>n;
    vector<int>v;
    cout<<"Enter elements one by one: ";
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        v.push_back(x);
    }
    cout<<"enter section start and end index: ";
    cin>>a>>b;
    if(a < 0 || b >= n || a > b){
        cout << "Invalid indices";
        return 0;
    }
    cout<<"Original array: ";
    display(v);
    cout<<endl;
    rev(v,a,b);
    cout<<"New array: ";
    display(v);
    
    return 0;
}