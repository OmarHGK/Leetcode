#include <iostream>
#include <unordered_map>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;

void groupAnagrams(vector<string>& strs){
    unordered_map<string, string> sor_org;
        for(int i = 0; i < strs.size(); i++){
            sort(strs[i].begin(), strs[i].end());
        }
        sort(strs.begin(), strs.end());
        for (int i = 0; i < strs.size(); i++) cout << strs[i] << " ";
    }

// class Solution {
// public:
//     void groupAnagrams(vector<string>& strs){
//         sort(strs.begin(), strs.end());
//         for (int i = 0; i < strs.size(); i++) cout << strs[i] << " ";
//     }
// };

int main(){
    vector<string> test = {"eat", "tea", "tan", "ate"};
    
    groupAnagrams(test);
}