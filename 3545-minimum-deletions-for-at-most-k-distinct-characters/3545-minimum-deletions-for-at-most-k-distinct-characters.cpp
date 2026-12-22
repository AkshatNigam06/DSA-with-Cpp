
class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char, int> freq;

        for (char ch : s) {
            freq[ch]++;
        }

        vector<int> v;

        for (auto it : freq) {
            v.push_back(it.second);
        }

        sort(v.begin(), v.end());

        int deletions = 0;

        while (v.size() > k) {
            deletions += v[0];
            v.erase(v.begin());
        }

        return deletions;
    }
};
