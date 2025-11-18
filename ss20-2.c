#include <stdio.h>
#include <string.h>

struct Student {
    char name[50];        
    char phoneNumber[11]; 
    int age;              
};

int main() {
    struct Student stu1; 

   printf("Nhap ten: ");
   fgets(stu1.name,sizeof(stu1.name),stdin);
   stu1.name[strcspn(stu1.name,"\n")] = 0;
   
   printf("Nhap tuoi: ");
   scanf("%d", &stu1.age);
   getchar();
   
   printf("Nhap so dien thoai: ");
   fgets(stu1.phoneNumber, sizeof(stu1.phoneNumber), stdin);
   stu1.phoneNumber[strcspn(stu1.phoneNumber,"\n")] = 0;

    printf("\nTen: %s", stu1.name);
    printf("\nTuoi: %d", stu1.age);  
    printf("\nSo dien thoai: %s", stu1.phoneNumber);

    return 0;
}

