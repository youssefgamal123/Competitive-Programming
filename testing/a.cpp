

#include <iostream>

using namespace  std;
#include <vector>
#include <unordered_set>



int longestSubstringWithourReapeatingCharchaters(string s) {


    int left=0;

    unordered_set<char>seen;

    int longest=0;

    for (int right = 0 ; right<s.size();right++) {

        while (seen.find(s[right])!=seen.end()) {

            seen.erase(s[left]);
            left++;
        }
        seen.insert(s[right]);
        longest = max (longest,right-left+1);

    }




    return longest;

}



int main (){



    cout<<longestSubstringWithourReapeatingCharchaters("pwwkew");








    }
