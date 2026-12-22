#include <iostream>
#include <unordered_map>
#include <unordered_set>
#include <vector>

using namespace std;


bool containsDuplicate(vector<int>&nums) {



    unordered_set<int>seen;


    for (int i = 0 ; i < nums.size();i++) {
        if (seen.find(nums[i]) != seen.end()) {
            return true;
        }


        seen.insert(nums[i]);

    }


        return false;



}

int main () {

        vector<int>dodo = {1,2,1};

    cout<<containsDuplicate(dodo );


}