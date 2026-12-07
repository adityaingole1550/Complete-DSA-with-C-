#include<iostream>
#include<vector>
using namespace std;
int main(){
    int n,target;
    bool flag=false;
    cout<<"Enter size of array: ";
    cin>>n;
    vector<int>nums;
    cout<<"Enter elements one by one: ";
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        nums.push_back(x);
    }
    cout<<"Enter target value: ";
    cin>>target;
    cout<<"Output: ";
    for(int i=0;i<n-1;i++){
        for(int j=i+1;j<n;j++){
            if(nums[i] + nums[j] == target){
                cout<<"["<<i<<","<<j<<"]"<<" ";
                flag = true;
            }
        }
    }
    if(!flag){
        cout<<"Elements not found";
    }
    return 0;
}