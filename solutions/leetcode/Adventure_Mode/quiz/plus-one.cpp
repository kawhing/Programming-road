//
// Created by kawhing on 2026/12/25.
//
class Solution {
public:
    vector<int> plusOne(vector<int>& digits) {
        int digitsSize = digits.size();
        bool lastCin = false;
        for(int i = digitsSize - 1; i >= 0; --i){
            if(i == digitsSize - 1 || lastCin){
                ++digits[i];
            }
            if(digits[i] == 10){
                digits[i] = 0;
                lastCin = true;
            }else{
                lastCin = false;
            }
        }
        if(lastCin){
            digits.insert(digits.begin(), 1, 1);
        }
        return digits;
    }
};