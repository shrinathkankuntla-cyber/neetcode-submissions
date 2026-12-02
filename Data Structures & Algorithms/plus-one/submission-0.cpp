class Solution {
public:
    vector<int> plusOne(vector<int>& digits) {
        int i = digits.size()-1;
        while( i >= 0 ){
            if( digits[i] <= 8 ){
                digits[i]++;
                return digits;
                break;
            }
            digits[i]=0;
            i--;
        }
        digits.insert(digits.begin(),1);
        return digits;
    }
};
