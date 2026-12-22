#include <iostream>
#include <unordered_map>
#include <unordered_set>
#include <vector>

using namespace std;



bool isAnagram(string s, string t) {

    if (s.size() != t.size()) {
        return false;
    }

    unordered_map<char, int> freqS;
    unordered_map<char, int> freqT;

    for (char c : s) {
        freqS[c]++;
    }

    for (char c : t) {
        freqT[c]++;
    }

    return freqS == freqT;
}