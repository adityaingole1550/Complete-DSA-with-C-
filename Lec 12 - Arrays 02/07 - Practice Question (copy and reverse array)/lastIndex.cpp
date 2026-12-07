// Question: Find the last occurrence of x in the array
// eg. [1,3,4,1,6] find 1 ans: 3
 
#include<iostream>
#include<vector>
using namespace std;
int main(){
    int n,x,index;
    vector <int> v;
    cout<<"Enter size of vector: ";
    cin>>n;
    cout<<"Enter elements one by one: ";
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        v.push_back(x);
    }
    cout<<"Enter element to find: ";
    cin>>x;
    for(int i= v.size()-1;i>=0;i--){
        if(x == v[i]){
            cout<<"Element present at last index: "<<i;
            break;
        }else{
            cout<<"Element not found ";
        }
    }

    return 0;
}