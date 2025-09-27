/*binary search 

1. ��ҤG���j�M�O���j��?
2. nums[mid]�O�p��b�}�C������?
3.������nmid-1? 
https://hackmd.io/@SupportCoding/Binary_search
�]�w�̥���(left)��0�A�̥k��(right)���}�C�ƴ�@
��줤�ߦ�m(mid)�����e�̥����̥k�䪺������(�V�U�����)
�p�G���߼Ʀr(nums[mid])��ؼм�(target)�ۦP�h�^��
�p�G���߼Ʀr�j��ؼмƫhright���󤤤ߦ�m��@
�p�G���߼Ʀr�p��ؼмƫhleft���󤤤ߦ�m�[�@
�����Bleft�p�󵥩�right�A�h�^��B�J2
�p�Gright�j��left�A�h����G�ؼФ��s�b��Ʋդ��C��^-1
*/
#include <stdio.h>

int search(int* nums, int numsSize, int target) {
    int right,mid,left;
    left = 0;
    right = numsSize-1;
    
    while(left<=right){
    	//mid=(right+left)/2;  //mid=4 ->(9+0)/2= 4.5 = 4 
    	mid = left + (right - left) / 2;  // �����Ʒ���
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
	// �M����J�w�İ�(�ܭ��n!!)
	int c;
	while((c=getchar())!='\n' && c!=EOF); // �M����J�w�İ�
	
	
	printf("target =");
	scanf("%d",&target);
	int result = search(nums,numsSize,target);
	
    printf("���G: %d\n", result);
	printf("\n");
	
} 

//	while(scanf("%d",&nums[numsSize]) !=EOF){
//		numsSize++;
//		printf("nums len:%d\n",numsSize);
//		
//	}
