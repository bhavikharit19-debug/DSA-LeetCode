class Solution {
public:
    int mostWordsFound(vector<string>& sentences) {
        int n = sentences.size();
        int maximum = 0;
        for(int i = 0; i < n; i++) {
            stringstream ss(sentences[i]);
            string word;
            int count = 0;
            while(ss >> word) {
                count++;
            }
            maximum = max(maximum, count);
        }

        return maximum;
    }
};