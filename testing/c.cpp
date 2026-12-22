#include <iostream>

using namespace  std;
#include <vector>




int subarrayProductlessthanK (vector<int> nums, int K) {


    int p =1;
    int left = 0;
    int count = 0;


    if (K <=1) {
        return K;
    }


    for (int right  =0 ; right<nums.size();right++ ) {

        p*=nums[right];

        while (p>=K) {
            p = p / nums[left];
            left++;


        }


        count+=(right-left)+1;

    }



    return count;

}



int main (){

   vector<int>  nums = {1, 1, 1};
    int k = 2;


    cout<<subarrayProductlessthanK(nums,k);








}

