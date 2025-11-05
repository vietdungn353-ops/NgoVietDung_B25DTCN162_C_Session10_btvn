#include <stdio.h>
int main () {
	int i,j,k,n;
	printf("nhap kich co mang : ");
	scanf("%d",&n);
	int arr[n];
	for (i=0;i<n;i++){
		printf("nhap phan tu %d : ",i);
		scanf("%d",&arr[i]);
	}
	for (i=0;i<n;i++){
		printf(" %d",arr[i]);}
	printf("\nnhap so can tim : ");
	scanf("%d",&k);
	int flag = 0 ;
	for(i=0;i<n;i++){
		if(arr[i]==k){
			printf("tim thay %d o vi tri %d",arr[i],i);
			flag = 1;
			break;
		}
	}
	
	if(flag==0){
		printf("Khong tim thay");
		}
	return 0;
}
