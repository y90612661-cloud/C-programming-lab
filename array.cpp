/*w.a.p to take a input as an array and display inpute on the screen*/
#include <stdio.h>
int main(){
	int i,n;
printf("enter the size of an array \n");
scanf("%d",&n);
int arr[n];
printf("enter array elements \n");
for(i=0;i<n;i++){
	scanf("%d",&arr[i]);}
	printf("\n input elements are.... \n");
	for(i=0;i<n;i++){
	printf("%d \n",arr[i]);}
}										
