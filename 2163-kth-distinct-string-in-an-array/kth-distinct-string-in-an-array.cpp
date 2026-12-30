class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int>mp;
        for(auto s : arr){
            mp[s]++;
        }

        vector<string>dist;
        for(auto s: arr){
            if(mp[s]==1){
                dist.push_back(s);
            }
        }

        if(dist.size()<k)return "";
        return dist[k-1];
    }
};