class Solution {
public:
    int sumOfUnique(vector<int>& nums) {
        int n=nums.size() ;
        vector<int> hash(101,0) ;
        int sum=0 ;
        for(int i=0 ; i<nums.size() ; i++){
            hash[nums[i]]++ ;
        }

        for(int i=0 ; i<nums.size() ; i++){
            if(hash[nums[i]]==1)
            sum+=nums[i];
        }
        return sum ;
    }
};