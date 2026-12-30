class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
       int n=0;
       unordered_map<string, int>mp;
       string ans;
       for(int i=0; i<arr.size(); i++){
        mp[arr[i]]++;
       }
       for(int j=0; j<arr.size(); j++){
        if(mp[arr[j]]==1){
            n++;
            ans=arr[j];
        }
        if(n==k) return ans;
       }
       return "";
    }
};