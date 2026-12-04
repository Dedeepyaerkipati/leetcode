class Solution {
public:
    int heightChecker(vector<int>& heights) {
        vector<int>org = heights;
        int cnt=0;
        sort(heights.begin(),heights.end());
        for(int i=0;i<heights.size();i++)
        {
            if(heights[i]!=org[i])
            {
                cnt++;
            }
        }
        return cnt;

    }
};