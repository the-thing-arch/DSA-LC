class Solution {
public:
    int romanToInt(string s) {
        int ans = 0;
        vector<int> roman(128);

        roman['I'] =1;
        roman['V'] =5;
        roman['X'] =10;
        roman['L'] =50;
        roman['C'] =100;
        roman['D'] =500;
        roman['M'] =1000;

        for(int i=0;i+1 <s.length(); i++)
            if(roman[s[i]]< roman[s[i+1]])
                ans-=roman[s[i]];
            else
                ans+= roman[s[i]];

            return ans + roman[s.back()];
    }
};
















/*Example Input: s = "MCMXCIV"
Initialize ans = 0.
Roman numeral values (from roman[] vector):
'M' -> 1000
'C' -> 100
'X' -> 10
'I' -> 1
'V' -> 5
Step-by-step Execution:
First iteration (i = 0, s[i] = 'M'):

Compare roman['M'] = 1000 with roman['C'] = 100 (next character).
Since 1000 > 100, we add 1000 to ans.
New ans = 1000.
Second iteration (i = 1, s[i] = 'C'):

Compare roman['C'] = 100 with roman['M'] = 1000 (next character).
Since 100 < 1000, we subtract 100 from ans.
New ans = 1000 - 100 = 900.
Third iteration (i = 2, s[i] = 'M'):

Compare roman['M'] = 1000 with roman['X'] = 10 (next character).
Since 1000 > 10, we add 1000 to ans.
New ans = 900 + 1000 = 1900.
Fourth iteration (i = 3, s[i] = 'X'):

Compare roman['X'] = 10 with roman['C'] = 100 (next character).
Since 10 < 100, we subtract 10 from ans.
New ans = 1900 - 10 = 1890.
Fifth iteration (i = 4, s[i] = 'C'):

Compare roman['C'] = 100 with roman['I'] = 1 (next character).
Since 100 > 1, we add 100 to ans.
New ans = 1890 + 100 = 1990.
Sixth iteration (i = 5, s[i] = 'I'):

Compare roman['I'] = 1 with roman['V'] = 5 (next character).
Since 1 < 5, we subtract 1 from ans.
New ans = 1990 - 1 = 1989.
Seventh iteration (i = 6, s[i] = 'V'):

Compare roman['V'] = 5 with the next character (but there is no next character, as we're at the last character).
Since it's the last character, we add roman['V'] = 5 to ans.
New ans = 1989 + 5 = 1994.
At this point, the loop finishes, and the function returns the final value of ans.

Final result:
The final integer representation of the Roman numeral "MCMXCIV" is 1994.
Time Complexity:
The time complexity of the function is O(n) where n is the length of the string s.
Space Complexity:
The space complexity is O(1) since the roman vector has a fixed size (128).*/