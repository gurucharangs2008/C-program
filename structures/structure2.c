#include<stdio.h>

struct student{
    int id;
    char name[20];
    float cgpa;
};

int main(){
    int n;
    struct student s1;
        
        printf("enter name : ");
        scanf("%s",&s1.name);
        printf("enter ID : ");
        scanf("%d",&s1.id);
        printf("enter cgpa : ");
        scanf("%f",&s1.cgpa);

    struct student s2;
        printf("enter name : ");
        scanf("%s",&s2.name);
        printf("enter ID : ");
        scanf("%d",&s2.id);
        printf("enter cgpa : ");
        scanf("%f",&s2.cgpa);

       

        struct student s3;
        printf("enter name : ");
        scanf("%s",&s3.name);
        printf("enter ID : ");
        scanf("%d",&s3.id);
        printf("enter cgpa : ");
        scanf("%f",&s3.cgpa);
          

        printf("enter student number to display details : ");
        scanf("%d",&n);
        


        if(n==1){
            printf("name : %s\n",s1.name);
            printf("ID : %d\n",s1.id);
            printf("cgpa : %f\n",s1.cgpa);
        }
        else if(n==2){
            printf("name : %s\n",s2.name);
            printf("ID : %d\n",s2.id);
            printf("cgpa : %f\n",s2.cgpa);
        }
        else if(n==3){
            printf("name : %s\n",s3.name);
            printf("ID : %d\n",s3.id);
            printf("cgpa : %f\n",s3.cgpa);
        }

     
return 0;
    
}
