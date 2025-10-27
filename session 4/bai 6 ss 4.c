#include<stdio.h>

int main(){
	int a, b, c ;
	int result;
	
	printf("Nhap chi so cu (dau thang): ");
    scanf("%d", &a);
    
    printf("Nhap chi so moi (cuoi thang): ");
    scanf("%d", &b);
    c = b - a;
     if (c < 0) {
        printf("Chi so moi phai lon hon chi so cu!\n");
        return 0;
    }	
    if (c < 50)
        result = c * 10000;
    else if (c < 100)
        result = c * 15000;
    else if (c < 150)
        result = c * 20000;
    else if (c < 200)
        result = c * 25000;
    else
        result = c * 30000;
    printf("So dien tieu thu: %d kWh\n", c);
    printf("Tien dien phai tra: %ld VND\n", result);

    return 0;
}
        
        
    
