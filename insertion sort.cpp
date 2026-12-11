//insertion sort
#include <stdio.h>
int main(){
	printf("enter the size of the array\n");
	int n,i,j,key;
	scanf("%d",&n);
	int arr[n];
	printf("\n enter the array elements \n");
	for(i=0;i<n;i++){
		scanf("%d",&arr[i]);}
	for(i=1;i<n;i++){
		j=i-1;
		key=arr[i];
		while(j>=0&&key<arr[j]){
			arr[j+1]=arr[j];
			j--;
		}
		arr[j+1]=key;
	}
	for(i=0;i<n;i++){
		printf("%d ,",arr[i]);
	}
}
