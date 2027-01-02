class Solution {
public:
    int secondHighest(string s) {
        int first = -1, second = -1;
        for (char ch : s) {
            if (isalpha(ch))
                continue;
            int num = ch - '0';

            if (num > first) {
                if (first > second) {
                    second = first;
                }
                first = num;
            } else if (num < first && num > second) {
                second = num;
            }
        }

        return second;
    }
};