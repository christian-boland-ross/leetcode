class Solution
{
public:
    int characterReplacement(string s, int k)
    {
        int maxLength = 0;
        const char alphabet[] = {'A','B','C','D','E','F','G','H','I','J','K','L','M','N','O','P','Q','R','S','T','U','V','W','X','Y','Z'};

        for (char c : alphabet)
        {
            int start = 0;
            int gaps = 0;

            for (int end = 0; end < s.length(); end++)
            {
                if (s[end] != c)
                    gaps++;

                while (gaps > k)
                {
                    if (s[start] != c)
                        gaps--;

                    start++;
                }

                maxLength = max(maxLength, end - start + 1);
            }
        }

        return maxLength;
    }
};