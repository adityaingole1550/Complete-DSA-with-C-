//Question: Sort the array of 0's, 1's and 2's. 
// eg. [1,0,2,2,0,1]
// ans: [0,0,1,1,2,2]
// solution: Method 1- count 0,1,2 and overwrite

// Main condition: could you come with a one-passs algorithm using onlt constants extra space?
// solution: 3 Pointer Algorithm [Dutch Flag Algorithm]
// MOST IMP 
// this question asked in interview we have to solver by Method 2 [Dutch flag algo]

#include<iostream>
#include<vector>
using namespace std;
void display(vector<int>a){
    for(int i=0;i<a.size();i++){
        cout<<a[i]<<" ";
    }
}
int main(){
    int n;
    cout<<"Enter size of array: ";
    cin>>n;
    cout<<"Enter 0, 1 and 2 one by one: ";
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
    int min=0;
    int mid=0;
    int max=v.size()-1;
   while(mid<=max){
            if(v[mid] == 2){
                swap(v[mid],v[max]);
                max--;
            }else if(v[mid] == 0){
                swap(v[mid],v[min]);
                min++;
                mid++;
            }else {
                mid++;
            }
    }
    display(v);
    return 0;
}