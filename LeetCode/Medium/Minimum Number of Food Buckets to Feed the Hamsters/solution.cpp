class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n = hamsters.size();
        int buckets = 0;
        vector<char> s(hamsters.begin(),hamsters.end());
        for(int i = 0; i < n; i++){
            if(s[i] != 'H'){
                continue;
            }
            if(i > 0 && s[i - 1] == 'B'){
                continue;
            }
            if(i + 1 < n && s[i + 1] == '.'){
                s[i+1] = 'B';
                buckets++;
            }
            else if(i > 0 && s[i - 1] == '.'){
                s[i - 1] = 'B';
                buckets++;
            }
            else{
                return -1;
            }
        }
        return buckets;
    }
};