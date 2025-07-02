class Solution {
public:
    vector<int> plusOne(vector<int>& digits) {
        // Iterate from the last digit to the first digit
        for(int i = digits.size()-1; i>=0; i--){
            // If the current digit is less than 9, simply increment it and return the result
            if(digits[i]<9){
                digits[i]++;
                return digits;
            }
            // If the current digit is 9, set it to 0 and continue to the next digit
            digits[i]=0;
        }
        // If all digits are 9, we end up here and need to add a new digit at the beginning
        digits.insert(digits.begin(),1);
        return digits;
    }
};