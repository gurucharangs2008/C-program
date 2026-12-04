#include<stdio.h>

struct student{
    int usn;
    char name[10];
    float cgpa;

};

int main(){
    
    struct student S1 = {100,"guru",8.5};

    printf("usn : %d\n",S1.usn);
    printf("name : %s\n",S1.name);
    printf("CGPA : %f\n",S1.cgpa);

    return 0;
}