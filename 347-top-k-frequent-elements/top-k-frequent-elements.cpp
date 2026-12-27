
class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {

        priority_queue<pair<int,int>,
        vector<pair<int,int>>,
        greater<pair<int,int>>> minHeap;

        unordered_map<int,int> mpp;

        for(int i = 0; i < nums.size(); i++) {
            mpp[nums[i]]++;
        }

        for(auto it = mpp.begin(); it != mpp.end(); it++) {

            minHeap.push({it->second, it->first});

            if(minHeap.size() > k) {
                minHeap.pop();
            }
        }

        vector<int> ans;

        while(!minHeap.empty()) {
            ans.push_back(minHeap.top().second);
            minHeap.pop();
        }

        return ans;
    }
};
