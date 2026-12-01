class Solution {
public:
    int getR(int n) {
        int temp = 0;
        int ans = 0;
        while (n > 0) {
            temp = n % 10;
            ans = ans * 10 + temp;
            n /= 10;
        }
        return ans;
    }
    int findMirrorException(vector<int>& nums) {
        if(nums.size() == 1){
            int rev = getR(nums[0]);
            if(nums[0] == rev) return -1;
            else return nums[0];
        }
        for(int i=0;i<nums.size();i++){
            int rev = getR(nums[i]);
            int flag = 0;
            for(int j=0;j<nums.size();j++){
                if(rev == nums[j]){
                    flag =1;
                }
            }
            if(flag == 0) return nums[i];
        }
        return -1;
    }
};