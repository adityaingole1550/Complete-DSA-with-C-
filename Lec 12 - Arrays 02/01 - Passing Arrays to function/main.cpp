#include<iostream>
using namespace std;
void display(int a[]){
    for(int i = 0; i <5;i++){
        cout<<a[i]<<" ";
    }
    cout<<endl;
}
void change(int b[]){
    for(int i = 0; i <5;i++){
        b[i] = b[i]*10;
    }
}
int main(){
    int arr[] = {1,2,4,6,0};
    // accessing the element of array in another function
    // updation, pass by value / reference ?
    display(arr);
    change(arr);
    display(arr);
    return 0;
}

// this means when we do change or display(arr) the arr is adress and void change(int arr[]) takes address

// so array is apass by reference

// int a[] a is pointer 