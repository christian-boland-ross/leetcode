class Solution
{
public:
    int characterReplacement(string s, int k)
    {
        int freq[26] = {0};

        int start = 0;
        int maxFreq = 0;
        int maxLength = 0;

        for (int end = 0; end < s.size(); end++)
        {
            int index = s[end] - 'A';
            freq[index]++;
            maxFreq = max(maxFreq, freq[index]);

            while ((end - start + 1) - maxFreq > k)
            {
                freq[s[start] - 'A']--;
                start++;
            }

            maxLength = max(maxLength, end - start + 1);
        }

        return maxLength;
    }
};