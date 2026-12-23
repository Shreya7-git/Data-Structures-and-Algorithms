#include<iostream>
#include<vector>
using namespace std;

int linearSearch(vector<int>& vec,int target){
    int i=0;
    for(int val: vec){
        if(val==target){
            return i;
        }
        i++;
    }
    return -1;
}

int main(){
    vector<int> vec={1,2,3,4,5,6};
    int target=5;
    cout<<linearSearch(vec,target);
    return 0;
}