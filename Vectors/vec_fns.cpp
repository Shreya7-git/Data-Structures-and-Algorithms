#include<iostream>
#include<vector>
using namespace std;

int main(){
    vector<char> vec={'a','b','c','d','e'};

    cout << "size = " << vec.size() <<endl;
    vec.push_back('f');
    cout << "size = " << vec.size() <<endl;
    vec.pop_back();
    cout << "size = " << vec.size() <<endl;

    //for(char val: vec){
        //cout<<val<<endl;
    //}

    cout<<vec.front()<<endl;
    cout<<vec.back()<<endl;
    cout<<vec.at(2)<<endl;
    return 0;
}