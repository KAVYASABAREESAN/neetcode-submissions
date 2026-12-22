class Solution {
public:
    int search(vector<int>& nums, int t) {
        int l=0;
        int n=nums.size();
        int r=n-1;
        while(l<r)
        {
            int m=(l+r)/2;
            if(nums[m]>nums[r])
            {
                l=m+1;
            }
            else
            {
                r=m;
            }
        }
        int pivot=l;
        int res=binarysearch(nums,t,0,pivot-1);
        if(res!=-1)
        {
            return res;
        }
        return binarysearch(nums,t,pivot,n-1);
    }
    int binarysearch(vector<int>& nums, int t,int l,int r)
    {
        while(l<=r)
        {
            int m=(l+r)/2;
            if(nums[m]==t)
            {
                return m;
            }
            else if(nums[m]<t)
            {
                l=m+1;
            }
            else
            {
                r=m-1;
            }
        }
        return -1;
    }
};
