#include <stdio.h> 

	void transform(int num[], int size) {
    for (int i = 0; i < size; i++) {
        if (num[i] % 2 == 0)
            num[i] = 0;
        else
            num[i] = 1;
    }
    for (int i = 0; i < size - 1; i++) {
        for (int j = 0; j < size - i - 1; j++) {
            if (num[j] > num[j + 1]) {
                int temp = num[j];
                num[j] = num[j + 1];
                num[j + 1] = temp; } } }
          
}
 int main() {
 	printf("Enter the number of elements: ");
int size;
scanf("%d", &size);
int num[size];
int i = 0;
printf("Enter %d numbers: ",size);
for ( i = 0 ; i<size ; i++) {
	scanf("%d",&num[i]);
}
transform(num,size);
	for (int i = 0; i < size; i++) {
        printf("%d ", num[i]);
    }
return 0;
 }

