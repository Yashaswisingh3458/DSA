// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        int s = 1;
        int l = n;
        while (s <= l) {
            int y = s + (l - s) / 2;
            if (!isBadVersion(y)) {
                s = y + 1;
            } else {
                if (y == 1 || !isBadVersion(y - 1)) {
                    return y;
                } else {
                    l = y - 1;
                }
            }
        }
        return n;
    }
};