#include <stdio.h>
#include <string.h>

struct Student {
    char name[50];        
    char phoneNumber[11]; 
    int age;              
};

int main() {
    struct Student stu [5]; 

	for(int i=0; i<5; i++) {
   		printf("Nhap ten %d: ", i+1);
  	 	fgets(stu[i].name,sizeof(stu[i].name),stdin);
   		stu[i].name[strcspn(stu[i].name,"\n")] = 0;
   
   		printf("Nhap tuoi %d: ", i+1);
   		scanf("%d", &stu[i].age);
   		getchar();
   
   		printf("Nhap so dien thoai %d: ", i+1);
   		fgets(stu[i].phoneNumber, sizeof(stu[i].phoneNumber), stdin);
   		stu[i].phoneNumber[strcspn(stu[i].phoneNumber,"\n")] = 0;
   		printf("\n");
	}

    for(int i=0; i<5; i++) {
	printf("\nTen: %s", stu[i].name);
    printf("\nTuoi: %d", stu[i].age);  
    printf("\nSo dien thoai: %s", stu[i].phoneNumber);
    printf("\n");
	}
    return 0;
}

