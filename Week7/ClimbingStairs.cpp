#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    int climbStairs(int n) {
        unordered_map<int, int> table;
        table[1] = 1;
        table[2] = 2;
        for(int i = 3; i <= n; i++){
            table[i] = table[i - 1] + table[i - 2];
        }
        return table[n];
    }
};