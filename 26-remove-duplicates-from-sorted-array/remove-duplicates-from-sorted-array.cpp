class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int size=nums.size();
        int temp=nums[0];
        int c=0;
        for(int i=1;i<size;i++){
            if(nums[i]==temp){
                c++;
            }
            else{
                nums[i-c]=nums[i];
            }
            temp=nums[i];      
        }
 
        return size-c;
    }
};