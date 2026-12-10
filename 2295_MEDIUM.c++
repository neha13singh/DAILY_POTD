class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int>map;
        for(int i=0; i<nums.size(); i++)
        {
            map[nums[i]]=i;
        }
        for(auto it: operations)
        {
            int search=it[0];
            int replace=it[1];
            int index=map[search];
            nums[index]=replace;
            map.erase(search);
            map[replace]=index;
        }
        return nums;
        
    }
};
