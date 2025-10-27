#include<stdio.h>

int main(){
	int birthYear;
	int currentYear = 2025;
	float averageScore;
	  
	    
    printf("Nhap nam sinh: ");
    scanf("%d", &birthYear);
    printf("Nhap diem trung binh: ");
    scanf("%f", &averageScore);

    int age = currentYear - birthYear;

   
    if (birthYear <= 1900 || birthYear > currentYear) {
    printf("Nam sinh khong hop le\n");
    return 0;
    }

   
    printf(" Thong tin sinh vien \n");
    printf("Nam sinh: %d\n", birthYear);
    printf("Tuoi: %d\n", age);
    printf("Diem trung binh: %.2f\n", averageScore);

  
    if (age >= 18)
    printf("Tinh trang: Du 18 tuoi\n");
    else
   printf("Tinh trang: Chua du 18 tuoi\n");
   if (averageScore < 5.0)
   printf("Hoc luc: Yeu\n");
    else if (averageScore < 6.5)
    printf("Hoc luc: Trung binh\n");
    else if (averageScore < 8.0)
    printf("Hoc luc: Kha\n");
    else
    printf("Hoc luc: Gioi\n");

    return 0;
}

