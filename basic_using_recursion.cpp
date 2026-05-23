#include <iostream>
#include <vector>
using namespace std;
int binary_search(vector<int>& ans, int tar,int st,int end){
while(st<=end){
     int mid =st+(end-st)/2;
    if(tar<ans[mid]){
        return binary_search(ans, tar, st, mid-1);
    }else if(tar>ans[mid]){
        return binary_search(ans,tar, mid+1, end);
    }else{
        return mid;
    }
}
return -1;
}

int main(){
    vector<int> vec1={-1,2,3,5,12};
    int target=12;
    int start=0,end=vec1.size()-1;

cout<<binary_search(vec1,target,start,end);
    return 0;
}