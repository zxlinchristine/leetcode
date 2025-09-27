/*binary search 

1. 思考二元搜尋是怎麼搜的?
2. nums[mid]是如何在陣列中移動?
3.為什麼要mid-1? 
https://hackmd.io/@SupportCoding/Binary_search
設定最左邊(left)為0，最右邊(right)為陣列數減一
找到中心位置(mid)為當前最左邊跟最右邊的平均值(向下取整數)
如果中心數字(nums[mid])跟目標數(target)相同則回傳
如果中心數字大於目標數則right等於中心位置減一
如果中心數字小於目標數則left等於中心位置加一
未找到且left小於等於right，則回到步驟2
如果right大於left，則停止：目標不存在於數組中。返回-1
*/
#include <stdio.h>

int search(int* nums, int numsSize, int target) {
    int right,mid,left;
    left = 0;
    right = numsSize-1;
    
    while(left<=right){
    	//mid=(right+left)/2;  //mid=4 ->(9+0)/2= 4.5 = 4 
    	mid = left + (right - left) / 2;  // 防止整數溢位
    	printf("mid %d\n",nums[mid]);
    	if(nums[mid]==target){
    		return mid;
		}
		else if(nums[mid]>target)
		{
			right = mid-1;
		}
		else if(nums[mid]<target){
			left = mid+1;
		}
	}
    
    return -1; 
}
//0, 1, 2, 3, 4, 5, 6, 7, 8, 9
//left        mid              right

int main(){
	
	int nums[10000];
	int numsSize=0,target;
	printf("nums= ");
	
	while(1){
		int flag = scanf("%d",&nums[numsSize]); 
		if(flag != 1) break;
		numsSize++;
		printf("nums len:%d\n",numsSize);

	}
	// 清除輸入緩衝區(很重要!!)
	int c;
	while((c=getchar())!='\n' && c!=EOF); // 清除輸入緩衝區
	
	
	printf("target =");
	scanf("%d",&target);
	int result = search(nums,numsSize,target);
	
    printf("結果: %d\n", result);
	
	
} 

//	while(scanf("%d",&nums[numsSize]) !=EOF){
//		numsSize++;
//		printf("nums len:%d\n",numsSize);
//		
//	}
