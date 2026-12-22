#include <iostream>
#include <unordered_map>
#include <vector>

using namespace std;



vector<int> TwoSum(vector<int>&nums , int target) {



    unordered_map<int,int>map;


    for (int i = 0 ; i < nums.size();i++) {


        int sub = target- nums[i];

        if (map.find(sub)!= map.end()) {
            return {i,map[sub]};
        }

        map[nums[i]]=i;

    }

    return {};


}

int main () {


   vector<int>  nums = {3, 2, 4};
   int target = 6;


    vector<int> res =  TwoSum(nums,target);

    for (int i : res) {
        cout <<i  <<" " ;
    }


}