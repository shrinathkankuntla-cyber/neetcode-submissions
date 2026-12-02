class Solution {
public:
    bool isHappy(int n) {
        int Square = 0 ;
        while( n != 1 && n != 4 ){
            Square = 0 ;
            while( n != 0 ){
                int digit = n%10;
                Square += digit*digit;
                n/=10;
            }
            n = Square;
        }
        return n == 1;
    }
};
