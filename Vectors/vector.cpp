#include<iostream>
#include<vector>
using namespace std;

int main(){
    //vector<int>vec={1,2,3};
    //cout<<vec[0]<<endl;
    //vector<int>vec(5,0);
    vector<char> vec={'a','b','c','d','e'};
    for(char val: vec){
        cout<<val<<endl;
    }
    return 0;
}

// if g++ vector.cpp doesn't works in compiler then write g++ -std=c++11 vector.cpp
