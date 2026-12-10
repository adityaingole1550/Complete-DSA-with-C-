// Question: Rotate the given  array 'a' by k steps, where k is non- negative.
// note: K can ve greater than n as well where n is the size of array 'a'.
// eg. v ={1,2,3,4,5} k=3 
// then ans = {3,4,5,1,2}

// without reverse 

#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
void display(vector<int>v){
    for(int i=0;i<v.size();i++){
        cout<<v[i]<<" ";
    }
}
int main(){
    int n,k;
    cout<<"Enter size of array: ";
    cin>>n;
    cout<<"Enter elements one by one: ";
    vector<int>v1;
    for(int i=0; i<n;i++){
        int x;
        cin>>x;
        v1.push_back(x);
    }
    cout<<endl<<"Enter vlaue of K: ";
    cin>>k;
    k = k%n;
    vector<int>v;
    for(int i=0;i<n;i++){
        v.push_back(v1[i]);
    }
    for(int i=0,j=n-k;i<k,j<n;i++,j++){
        v1[i] = v[j];
    }
    for(int i=k,j=0;i<n,j<n-k;i++,j++){
        v1[i] = v[j];
    }
    cout<<"Output: ";
    display(v1);

    return 0;
}