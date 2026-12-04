#include<stdio.h>

struct employee{
    int ID;
    char name[10];
    float salary;
};

int main(){
    struct employee e1,e2;

    printf("enter employee name e1 :");
    scanf("%s",&e1.name);
    printf("enter employee ID e1 :");
    scanf("%d",&e1.ID);
    printf("enter employee salary e1 :\n");
    scanf("%f",&e1.salary);

    printf("enter employee name e2 :");
    scanf("%s",&e2.name);
    printf("enter employee ID e2 :");
    scanf("%d",&e2.ID);
    printf("enter employee salary e2 :");
    scanf("%f",&e2.salary);

    if(e1.salary > e2.salary){
        printf("the employee with highest salary is :\n");
       
        printf("name : %s\nID : %d\nsalary : %f\n", e1.name, e1.ID, e1.salary);
    }
    else if(e2.salary > e1.salary){
        printf("the employee with highest salary is :\n");
       
        printf("name : %s\nID : %d\nsalary : %f\n", e2.name, e2.ID, e2.salary);
    }
    else{
        printf("both the salary are equal");
    }

    return 0;

    
}