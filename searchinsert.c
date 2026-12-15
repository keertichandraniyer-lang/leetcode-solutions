int searchInsert(int* nums, int numsSize, int target) {
    int begin=0,end=numsSize-1,middle;
    while(begin<=end){
        middle=begin +(end-begin)/2;
        if(target==nums[middle]){
            return middle;
        }
        else if(target<nums[middle]){
            end=middle-1;
        }
        else{
            begin=middle+1;
        }
    }
    return begin;   
}