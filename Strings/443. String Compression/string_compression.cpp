class Solution {
private:
    void updateChars(vector<char>& chars, int& k, int& rFreq) {
        if (rFreq == 1) {
            k = k + 1;
        } else if (rFreq != 1 && rFreq < 10) {
            chars.erase(chars.begin() + k + 1, chars.begin() + k + rFreq);
            chars.insert(chars.begin() + k + 1, rFreq + '0');
            k = k + 2;
        } else if (rFreq >= 10 && rFreq < 100) {
            chars.erase(chars.begin() + k + 1, chars.begin() + k + rFreq);
            chars.insert(chars.begin() + k + 1, rFreq % 10 + '0');
            chars.insert(chars.begin() + k + 1, rFreq / 10 + '0');
            k = k + 3;
        } else if (rFreq >= 100 && rFreq < 1000) {
            chars.erase(chars.begin() + k + 1, chars.begin() + k + rFreq);
            chars.insert(chars.begin() + k + 1, rFreq % 10 + '0');
            chars.insert(chars.begin() + k + 1, (rFreq % 100) / 10 + '0');
            chars.insert(chars.begin() + k + 1, rFreq / 100 + '0');
            k = k + 4;
        } else {
            chars.erase(chars.begin() + k + 1, chars.begin() + k + rFreq);
            chars.insert(chars.begin() + k + 1, rFreq % 10 + '0');
            chars.insert(chars.begin() + k + 1, (rFreq % 100) / 10 + '0');
            chars.insert(chars.begin() + k + 1, (rFreq % 1000) / 100 + '0');
            chars.insert(chars.begin() + k + 1, rFreq / 1000 + '0');
            k = k + 5;
        }

        rFreq = 1;
    }

public:
    int compress(vector<char>& chars) {

        int k = 0;

        while (k < chars.size()) {

            int winSize = 2;
            int rFreq = 1;

            int True = 1;
            // Expanding window
            while (True == 1) {

                // If k is last char
                if (k == chars.size() - 1) {
                    k = chars.size();
                    break;
                }

                // Final Window Condition
                if (k + winSize - 1 == chars.size() - 1) {
                    if (chars[k] == chars[k + winSize - 1]) {

                        rFreq++;
                        updateChars(chars, k, rFreq);
                        k = chars.size();
                        break;

                    } else {

                        updateChars(chars, k, rFreq);

                        k = chars.size();
                        break;
                    }
                }

                if (chars[k] == chars[k + winSize - 1]) {
                    // Condition checking repeated freq
                    winSize++;
                    rFreq++;
                } else {
                    // Updating repeated freq
                    updateChars(chars, k, rFreq);
                    winSize = 2;
                }
            }
        }

        int sz = chars.size();

        return sz;
    }
};