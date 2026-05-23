#include <iostream>
#include <vector>
using namespace std;
    int search(vector<int>& nums, int target) {
        int st=0;
        int end=nums.size()-1;
        while(st<=end){
            int mid=st+(end-st)/2;
            if(target==nums[mid]){
                return mid;
            }
            if(nums[st]<=nums[mid]){
                if(nums[st]<=target&&nums[mid]>=target){
                    end=mid-1;
                }
                else{
                    st=mid+1;
                }
            }
            else {
            if(nums[mid]<=target&&target<=nums[end]){
                st=mid+1;
            }
            else{
            end=mid-1;
            }
            }
        }
        return -1;
    }
    int main(){
        vector<int> ans={3,4,5,6,0,1,2};
        int tar=3;
        cout<<search(ans,tar);
    }