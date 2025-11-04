#include <stdio.h>

int main(){
	int n;
	printf("nhap cac so tu nhien : ");
	scanf("%d", &n);
	
	int arr[n];
	
	for(int i = 0; i < n; i++){
		printf("cac phan tu trong mang %d :", i);
		scanf("%d", &arr[i]);
	}
	int i, j = n - 1;
	while(i < j){
		int temp = arr[i];
		arr[i] = arr[j];
		arr[j] = temp;
		
		i++;
		j--;
	}
	
	printf("mang sau khi dao nguoc la : ");
	for(int k = 0; k < n; k++){
		printf("%d", arr[k]);
	}
}