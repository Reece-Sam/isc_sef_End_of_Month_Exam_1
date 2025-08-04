#include <stdio.h>
typedef struct {
    char name;
    char gender;
    int ID;
    int age;
    float gpa;
} Student; 
 int main() {
    int n, i;
    printf("Enter number of students");
    scanf("%d", &n);

 //Create an array of students 
 Student students[n];

 //Input student infos
 for (i = 0; i < n; i++) {
    printf("\n Enter student's details %d\n", i+1);
    printf("name: ");
    scanf("%s", students[i].name);

    printf("gender: ");
    scanf("%d", students[i].gender);
    
    printf("ID:  ");
    scanf("%d", &students[i].ID);

    printf("age: ");
    scanf("%d", &students[i].age);

    printf("gpa:  ");
    scanf("%f", &students[i].gpa);
 };

//Display student's infos
    printf("All students info\n");
    for(i = 0; i < n; i++) {
    printf("%s\t%d\t%d\t%d\t%f\n" , students[i].name, students[i].gender, students[i].ID, students[i].age,
    students[i].gpa );    
    }; 
       
    return 0;
       
 } 

