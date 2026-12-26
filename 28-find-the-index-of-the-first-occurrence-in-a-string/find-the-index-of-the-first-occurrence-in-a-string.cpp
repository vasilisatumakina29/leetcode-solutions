class Solution {
public:
    int strStr(string haystack, string needle) {
        int answer;
        for (int i = 0; i < haystack.size(); i++){
            for(int j = 0; j <= needle.size(); j++){
                if (haystack[i+j] == needle[j]){
                    answer = i;
                    if (j == needle.size() - 1) return answer;
                    continue;
                } else break;
            }
        }
        answer = -1;
        return answer;
    }
};