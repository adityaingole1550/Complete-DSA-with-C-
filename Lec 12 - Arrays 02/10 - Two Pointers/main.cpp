// Two Pointers

// Qurstion: Write a program to reverse the array without using extra array.

#include<iostream>
#include<vector>
using namespace std;
void swap(int*ptr1,int*ptr2){
    int x = *ptr1;
    *ptr1 = *ptr2;
    *ptr2 = x;
}
void display(vector<int> &a){
    for(int i= 0; i<a.size();i++){
        cout<<a[i]<<" ";
    }
}
int main(){
    int n;
    cout<<"Enter the size of array: ";
    cin>>n;
    vector<int>v;
    cout<<"Enter elements one by one: ";
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        v.push_back(x);
    }
    for(int i=0;i<=n/2-1;i++){
        swap(&v[i],&v[n-i-1]);
    }
    cout<<"Reversed array: ";
    display(v);
    return 0;
}