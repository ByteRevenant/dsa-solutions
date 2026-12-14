class Solution {
    public static void reverse(int[] nums,int start){
        int l=start;int r=nums.length-1;
        while(l<r){
            swap(nums,l,r);
            l++;r--;
        }
    }
    public static void swap(int[] nums,int i,int j){
        nums[i]=nums[i]^nums[j];
        nums[j]=nums[i]^nums[j];
        nums[i]=nums[i]^nums[j];
    }
    public void nextPermutation(int[] nums) {
        //finding the  break point
        int ind1=-1; int ind2=-1;
        for(int i=nums.length-2;i>=0;i--){
            if(nums[i]<nums[i+1]){
                ind1=i;
                break;
            }
        }

        if(ind1==-1){
            reverse(nums,0);
        }
        else{
            //finding next greater element
            for(int i=nums.length-1;i>=0;i--){
                if(nums[i]>nums[ind1]){
                    ind2=i;break;
                }
            }
            swap(nums,ind1,ind2);
            reverse(nums,ind1+1);
        }

    }
}
