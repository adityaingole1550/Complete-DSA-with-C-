// c++ vectors has builtin everse function like sort 
// reverse(v.begin(),v.end()) and to use this sort and reverse we have to include <algorithm>

#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
void display(vector<int>a){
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
    cout<<"Original array: ";
    display(v);
    cout<<endl;
    //reverse(v.begin(),v.end());
    reverse(v.begin()+1, v.begin()+3); // portion reverse
    display(v);
    
    return 0;
}