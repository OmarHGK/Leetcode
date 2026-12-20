#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool lemonadeChange(vector<int>& bills) {
        unordered_map<int, int> billcount;
        bool allserved = true;
        
        for(int i = 0; i < bills.size(); i++){
            billcount[bills[i]]++;
            if(bills[i] == 20 && billcount[10] >= 1 && billcount[5] >= 1){
                billcount[10]--;
                billcount[5]--;
            } else if(bills[i] == 10 && billcount[5] >= 1){
                billcount[5]--;
            } else if(bills[i] == 5){
                continue;
            } else if (bills[i] == 20 && (billcount[10] < 1 && billcount[5] >= 3)){
                billcount[5] -= 3;
            } 
            else {
                allserved = false;
            }
        }
        return allserved;
    }
};