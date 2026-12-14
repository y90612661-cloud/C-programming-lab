//wcp to access 2d matrix
#include <stdio.h>
int main(){
	int n,m;
	printf("enter the row and column \n");
	scanf("%d %d",&n,&m);
	int arr[n][m];
	printf("enter the values \n");
	for(int i=0;i<n;i++){
		for(int j=0;j<m;j++){
			scanf("%d",&arr[i][j]);}}
	printf("2d array:- \n");
	for(int i=0;i<n;i++){
		for(int j=0;j<m;j++)
			printf("%d",arr[i][j]);
			
			printf("\n");}}
