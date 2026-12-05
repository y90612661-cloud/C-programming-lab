//selection sort
#include <stdio.h>
int main(){
	int min,i,j,n,temp;
	printf("enter the size of array:");
	scanf("%d",&n);
		int arr[n];
	printf("\n enter the array elements \n");
	for(i=0;i<n;i++){
		scanf("%d",&arr[i]);
	}
	for(i=0;i<(n-1);i++){
		min=i;
		for(j=(i+1);j<n;j++){
			if(arr[j]<arr[min])
			min=j;
		}
		temp=arr[min];
		arr[min]=arr[i];
		arr[i]=temp;
	}
	printf("sorted array : \n");
	for(i=0;i<n;i++){
	printf("%d ,",arr[i]);}
}

