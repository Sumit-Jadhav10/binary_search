#include <iostream>
#include <vector>
using namespace std;

bool isvalid(vector<int> &nums,int n,int m,int mid){
     int students=1,paper=0;
     for(int i=0;i<n;i++){
        if(mid<nums[i]){
            return false;
        }
        if(nums[i]+paper<=mid){
            paper+=nums[i];
        }
        else{
            students++;
            paper=nums[i];
        }
        if(students>m){
            return false;
        }
     }
     return true;
}

int AllocationBooks(vector<int> &nums,int n,int m){
    if(n<m){
        return -1;
    }
    int sum=0;
    int ans=-1;
    for(int i=0;i<nums.size();i++){
        sum+=nums[i];
    }
    int start=0,end=sum;
    while(start<=end){
        int mid=start+(end-start)/2;
        if(isvalid(nums,n,m,mid)){
            ans=mid;
            end=mid-1;
        }else{
            start=mid+1;
        }

    }
    return ans;
}
int main(){
    vector<int> nums={1,3,5,7,2};
    int books=nums.size(),student=3;
    cout<<AllocationBooks(nums,books,student);
    return 0;
}