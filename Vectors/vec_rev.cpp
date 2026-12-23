#include<iostream>
#include<vector>
using namespace std;

void reverseVector(vector<int> &vec,int size){
    int start=0;
    int end=size-1;
    while (start<end){
        int temp=vec[start];
        vec[start]=vec[end];
        vec[end]=temp;
        start++;
        end--;
    }                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                             
}

int main(){
    vector<int> vec = {6,7,6,7};
    cout<<"before reversing : ";
    for(int val: vec){
        cout<<val<<" ";
    }
    reverseVector(vec,vec.size());
    cout<<endl<<"After reversing : ";
    for(int val: vec){
        cout<<val<<" ";
    }
    return 0;
}