#include <stdio.h>
#include <string.h>

// Ð?nh nghia c?u trúc Student
struct Student {
    char name[50];        
    char phoneNumber[11]; 
    int age;              
};

int main() {
    struct Student stu1; 

    strcpy(stu1.name, "Nguyen Duc");
    stu1.age = 20;  
    strcpy(stu1.phoneNumber, "0987654321");

    printf("\nTen: %s", stu1.name);
    printf("\nTuoi: %d", stu1.age);  
    printf("\nSo dien thoai: %s", stu1.phoneNumber);

    return 0;
}

