#include <stdio.h>
int main () {
	int i,j,k,n,flag;
	int x, left = 0, right = n - 1, mid, found = 0;
	printf("Nhap kich co mang : ");
	scanf("%d",&n);
	int arr[n];
	for (i=0;i<n;i++){
		printf("Nhap phan tu %d : ",i);
		scanf("%d",&arr[i]);
	}
	for (i=0;i<n;i++){
		printf(" %d",arr[i]);}
	printf("\nMang da sap sep\n");
 		for (i = 0; i < n - 1; i++) {
        	flag = 0;
        	for (j = 0; j < n - i - 1; j++) {  
            if (arr[j] > arr[j + 1]) {
                k = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = k;
                flag = 1;
            }
        }
		if(flag==0){
			break;
		}
	}
	
	for (i=0;i<n;i++){
		printf(" %d",arr[i]);
		}
	 printf("\n\nNhap gia tri can tim: ");
    scanf("%d", &x);

    left = 0;
    right = n - 1;
    found = 0;

    while (left <= right) {
        mid = (left + right) / 2;
        if (arr[mid] == x) {
            printf("Tim thay %d tai vi tri %d", x, mid);
            found = 1;
            break;
        } else if (arr[mid] < x) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }

    if (!found)
        printf("Khong tim thay %d trong mang.\n", x);
	
	
	
	return 0;
}
