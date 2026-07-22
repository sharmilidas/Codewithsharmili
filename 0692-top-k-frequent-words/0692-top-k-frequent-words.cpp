class Solution {
public:
    vector<string> topKFrequent(vector<string>& words, int k) {
        unordered_map <string,int> mp;
        for(string s:words){
            mp[s]++;
        }
        vector <pair<string,int>> v;
        for(auto it:mp){
            v.push_back({it.first,it.second});
        }
        auto lambda=[](pair <string,int> &p1,pair <string,int> &p2){
            if(p1.second==p2.second) return p1.first<p2.first;
            else return p1.second>p2.second;
        };



        sort(v.begin(),v.end(),lambda);
        int i=0;
        vector <string> result(k);
        while(i<k){
            result[i]=v[i].first;
            i++;
        }
        
        return result;
    }
};