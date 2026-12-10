// Question: Sort the array of 0's and 1's
// ex [1,0,1,0,0,1,0,1,1,0]
// output: [0,0,0,0,0,1,1,1,1,1]
// without using sort(v.begin(),v.end())

// solution has two methods

// Method 1: Two Pass Method
// travel once complete to calculate 1 and 0
// travel or overwrite 0 first then 1

// condition is you can travel only once a array
// IMP
// Method 2: Two Pointers

#include<iostream>
#include<vector>
using namespace std;
void display(vector<int>a){
    for(int i=0;i<a.size();i++){
        cout<<a[i]<<" ";
    }
}
void swap(int*ptr1,int*ptr2){
    int x = *ptr1;
    *ptr1 = *ptr2;
    *ptr2 = x;
}
int main(){
    int n;
    cout<<"Enter size of array: ";
    cin>>n;
    cout<<"Enter 0 and 1 one by one: ";
    vector<int>v;
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        v.push_back(x);
    } 
    cout<<endl;
    cout<<"Given array: ";
    display(v);
    cout<<endl;
    cout<<"Sorted array: ";
    for(int i=0,j=n-1;i<j;){
        if(v[i]==0){
            i++;
        }if(v[j]==1){
            i++;
        }else if(v[i]==1 && v[j]==0){
            swap(&v[i],&v[j]);
            i++;
            j--;
        }
    }
    display(v);
    return 0;
}