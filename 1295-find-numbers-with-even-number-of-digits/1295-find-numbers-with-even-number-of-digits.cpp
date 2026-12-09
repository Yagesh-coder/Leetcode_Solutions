class Solution {
public:
    int findNumbers(vector<int>& nums) {
        int count=0;
        for(auto num:nums){
            int digicount=0;
            for(;num>0;){
                num=num/10;
                digicount++;
            }
            if(digicount%2==0)
                count++;
        }
        return count;
    }
};