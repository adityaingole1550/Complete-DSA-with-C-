// we know name of arr indicateed its address
// arr[5]={2,4,5,2,3}
// arr indicates addres , arr[3] indicated its value at index 3 not address
// but &arr[3] indicates address of element at index 3

#include<iostream>
using namespace std;
int main(){
    int arr[5]={23,423,5,3,5};
    cout<<arr<<endl;
    cout<<arr[3]<<endl;
    cout<<&arr[3]<<endl;
    cout<<*&arr[3]<<endl;
    int *ptr = arr;
    for(int i = 0;i <5;i++){
        cout<<ptr[i]<<" "; // this means if we cratee a poinnter of array it becomebs that array
    }
// we can modify our arrya also
    ptr[2]= 4;
    return 0;
}