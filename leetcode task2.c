#include <stdio.h> 
void shuffling(int arr[],int size,int result[],int n) {
		int j = 0;
int i;
for (int i = 0 ; i<n;i++) {

	result[j] = arr[i] ; 
	j++;
	result[j] = arr[i+n];
	j++;
}
}
int main() {
	int arr[] = {2,5,1,3,4,7};
	int n = 3;
	int size = 2*n;
	int result[size];
	shuffling(arr,size,result,n);
	for (int i = 0; i < size; i++) {
        printf("%d ", result[i]);
    }
return 0;
}
