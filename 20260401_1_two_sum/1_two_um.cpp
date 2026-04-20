/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
# include<stdio.h>
# include<stdlib.h>



/*O(N^2)�ɤO�}��*/ 
int* twoSum(int* nums, int numsSize, int target, int* returnSize) {
    
    int i, j;
    
    int* result = (int*)malloc(2*sizeof(int)); 
    
	for(i=0;i<numsSize;i++){
    	for(j=i+1;j<numsSize;j++){
    		if(target==nums[i]+nums[j]){
    			result[0] = i;
    			result[1] = j;
    			*returnSize = 2;
    			return result;
    			
			}
		}
    	
	}
	
	*returnSize = 0;
	return NULL;

}

int main(){
	
	int nums[10000],temp,target,numsSize=0, i;
	int* output,returnSize;
	printf("Input array elements (enter -1 to stop):\n");
	
	while(scanf("%d",&temp)==1 && temp!=-1){
	nums[numsSize]=temp;
	numsSize++;
	
	};
	for (i=0;i<numsSize;i++){
		printf("nums:%d\n",nums[i]); 
		
	}
	printf("target:");
	scanf("%d",&target);
	
	output = twoSum(nums,numsSize, target, &returnSize);
	if(output!=NULL){
		printf("Output: [%d, %d]\n", output[0], output[1]);
		
	}else{
		printf("no match answer!\n");
		
	}
	
	
	
	
} 
