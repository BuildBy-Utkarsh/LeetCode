class Solution {
public:
    void reverse(string& s, int low, int high) {

        // Base case
        if(low >= high)
        return;

        swap(s[low], s[high]);

        reverse(s, low + 1, high - 1);
    }

    void solve(string& s, int k, int low) {

        // Base case
        if(low >= s.length())
        return;

        int high = min(low + k - 1, (int)s.length() - 1);

        reverse(s, low, high);

        // Move to the next block
        solve(s, k, low + 2 * k);
    }

    string reverseStr(string s, int k) {

        solve(s, k, 0);

        return s;
    }
};