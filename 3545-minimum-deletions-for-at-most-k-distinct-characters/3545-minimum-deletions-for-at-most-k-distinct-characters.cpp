class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char, int> charcount;
        for (char ch : s) {
            charcount[ch]++;
        }

        int distinct = charcount.size();
        if (distinct <= k) return 0;

        // Store all frequencies
        vector<int> counts;
        for (auto& pair : charcount) {
            counts.push_back(pair.second);
        }

        // Sort frequencies in ascending order
        sort(counts.begin(), counts.end());

        // Need to remove (distinct - k) characters with lowest frequency
        int deletions = 0;
        int removeCount = distinct - k;
        for (int i = 0; i < removeCount; ++i) {
            deletions += counts[i];
        }

        return deletions;
    }
};