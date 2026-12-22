

#include <iostream>

using namespace  std;
#include <vector>
#include <unordered_set>



int minumumsizearray(vector<int> nums , int target) {



    int left=0, sum = 0;

    int ans = INT_MAX;

    for (int right = 0 ; right<nums.size();right++) {

        sum+=nums[right];

        while (sum>=target) {
            ans= min (ans,right-left+1);
            sum-=nums[left];
            left++;
        }


    }

    if (ans == INT_MAX) {
        return 0;
    }

    else {
        return ans;
    }



}



int main (){



    cout<<longestSubstringWithourReapeatingCharchaters("pwwkew");








}
