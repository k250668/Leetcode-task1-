#include <stdio.h> 
void sum(int num[],int n) {
	int i;
	int sum = 0;
	for ( i =1;i<=n;i++) {
		sum = sum + num[i-1];
		printf("%d ",sum);
	
	}

}
int main() {
	
printf("Enter the number of elements: ");
int n;
scanf("%d", &n);
int num[n];
int i = 0;
printf("Enter %d numbers: ",n);
for ( i = 0 ; i<n ; i++) {
	scanf("%d",&num[i]);
}
 sum(num,n);

	return 0;
}
