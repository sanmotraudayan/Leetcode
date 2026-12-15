class Solution {
public:
    bool checkString(string s) {
        bool found = false;
        for (char i:s) {
            if (i == 'b')
                found = true;

            if (i == 'a' && found)
                return false;
        }

        return true;
    }
};