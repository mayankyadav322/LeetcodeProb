class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int> map;
        for(int i=0;i<arr.size();i++){
            map[arr[i]]++;
        }
        vector<string> s;
        for(int i=0;i<arr.size();i++){
            if(map[arr[i]] == 1){
                s.push_back(arr[i]);
            }
        }
        if(s.size() < k) return "";
        return s[k-1];
    }
};