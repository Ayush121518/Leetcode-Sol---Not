class Solution {
public:
    vector<int> sortArrayByParityII(vector<int>& nums) {
        
        int n = nums.size();

        vector<int> e;
        vector<int> o;

        int k=0;

        while(k<n)
        {
            if(nums[k]%2==0)
            {
                e.push_back(nums[k]);
            }
            else if(nums[k]%2!=0)
            {
                o.push_back(nums[k]);
            }

            k++;
        }

        k=0;
        int i=0;int j=0;

        while(k<n)
        {
            if(k%2==0)
            {
                nums[k]=e[i];
                i++;
            }
            else if(k%2!=0)
            {
                nums[k]=o[j];
                j++;
            }
            k++;
        }

        return nums;
    }
};