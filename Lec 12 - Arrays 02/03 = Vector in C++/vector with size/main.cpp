#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int> a;
    vector<int> v(5);
    cout<<"size of a: "<<a.size()<<endl;
    cout<<"size of v: "<<v.size()<<endl;
    cout<<"capacity of a: "<<a.capacity()<<endl;
    cout<<"capacity of v: "<<v.capacity()<<endl;

    // but capacity is 5 is okk but how size of v is 5 
    // answer is when we declear size of vector array of 5 element is decleared with 0 value in each
    cout<<v[0]<<" ";
    cout<<v[1]<<" ";
    cout<<v[2]<<" ";
    cout<<v[3]<<" "<<endl;
    // see each element is zero
    // but when we do not define size then its actual size is zero

    // default value of each element is 0 when we define size but when we want other than 0

    vector<int> x(5,1);
    // now instead of 0 each element is 1 now

    cout<<x[0]<<" ";
    cout<<x[1]<<" ";
    cout<<x[2]<<" ";
    cout<<x[3]<<" ";

    return 0;
}