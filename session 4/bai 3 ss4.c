#include<stdio.h>

int main(){
	
	int n;
	printf("Nhap vao mot so nguyen:");
	scanf("%d",&n);
	
	if( n % 3 ==0 && n%5 == 0){
		printf("So nay chia het cho ca 3 va 5\n");
	}
	else if (n % 3==0){
		printf("So nay chia het cho 3\n");
		
	}
	else if (n % 5==0){
		printf("So nay chia het cho 5\5");
	
	}
	else {
		printf("So nay khong chia het cho ca 3 va 5 \n");
		
	}
	return 0;



	
}
