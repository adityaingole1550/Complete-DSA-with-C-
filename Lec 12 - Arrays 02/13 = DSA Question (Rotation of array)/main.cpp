// Question: Rotate the given  array 'a' by k steps, where k is non- negative.
// note: K can ve greater than n as well where n is the size of array 'a'.
// eg. v ={1,2,3,4,5} k=3 
// then ans = {3,4,5,1,2}

#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
void display(vector<int>v){
    for(int i=0;i<v.size();i++){
        cout<<v[i]<<" ";
    }
}

void kStep(vector<int>&a){
    reverse(a.begin(),a.end());
    reverse(a.begin()+1,a.end());
}
int main(){
    int n,k;
    cout<<"Enter size of array: ";
    cin>>n;
    cout<<"Enter elements one by one: ";
    vector<int>v;
    for(int i=0; i<n;i++){
        int x;
        cin>>x;
        v.push_back(x);
    }
    cout<<endl<<"Enter vlaue of K: ";
    cin>>k;
    k = k%n;
    for(int i=1 ;i<=k;i++){
        kStep(v);
    }
    cout<<"Output: ";
    display(v);

    return 0;
}