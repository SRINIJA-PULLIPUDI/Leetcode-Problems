class Solution {
public:
    int findMirrorException(vector<int>& nums) {
        map<int,int> mp;
        for(int i=0;i<nums.size();i++){
            mp[nums[i]]++;
        }
        for(int i=0;i<nums.size();i++){
            int temp = nums[i];
            int rev = 0;
            while(temp!=0){
                rev = rev * 10 + (temp%10);
                temp /= 10;
            }
            if(mp[rev]==0) return nums[i];
        }
        return -1;
    }
};