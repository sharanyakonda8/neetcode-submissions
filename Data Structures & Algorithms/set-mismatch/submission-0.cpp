class Solution {
public:
    vector<int> findErrorNums(vector<int>& nums) {
        int n=nums.size();
        vector<int>arr(n+1);
        for(int i=0;i<nums.size();i++){
            arr[nums[i]]++;
        }
        int dup;
        int missing;
        for(int i=1;i<=n;i++){
           if(arr[i]==2){
            dup=i;
           }
           if(arr[i]==0){
            missing=i;
           }
        }
        return {dup,missing};  
    }
};