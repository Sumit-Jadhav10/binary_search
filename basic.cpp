#include <iostream>
#include <vector>
using namespace std;
int binary_search(vector<int> ans, int tar){
    int st=0,end=ans.size()-1;
    while(st<=end){
        int mid =st+(end-st)/2;
        if(tar<ans[mid]){
            end=mid-1;
        }
        else if(tar>ans[mid]){
            st=mid+1;
        }
        else{
            return mid;
        }
    }
    return -1;
}

int main(){
    vector<int> vec1={-1,2,3,5,12};
    int target=12;

cout<<binary_search(vec1,target);
    return 0;
}