class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
       int n=0;
       unordered_map<string, int>mp;
       string ans;
       for(int i=0; i<arr.size(); i++){
        if(mp.count(arr[i])) continue;
        for(int j=i+1; j<arr.size(); j++){
            if(arr[i]==arr[j]) mp[arr[i]]=1;
        }
        if(!mp.count(arr[i])){
            n++;
            ans=arr[i];
        }
        if (n==k) return ans;
       } 
       return "";
    }
};