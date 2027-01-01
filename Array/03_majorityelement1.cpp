#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> majorityElementTwo(vector<int>& nums) {
         unordered_map<int,int> mpp;
         vector<int> nums1;
        for(int i=0;i<nums.size();i++){
            mpp[nums[i]]++;

        }

        for(auto it: mpp){
            if(it.second>(nums.size()/3)){
                nums1.push_back(it.first);
            }
        }
        return nums1;
    }
        
    
};