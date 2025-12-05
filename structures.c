//Ques 1
#include<stdio.h>
#include<strings.h>
int main(){
    struct student{
        char name[50];
        int r;
        int m;
    }s;
    printf("Enter the details of the student:");
    gets(s.name);
    scanf("%d",&s.r);
    scanf("%d",&s.m);
    printf("The name of the student :%s\n",s.name);
    printf("The roll n of the student:%d\n",s.r);
    printf("The mark of the student %d",s.m);
   
}

//Ques 2 
#include<stdio.h>
#include<strings.h>
#include<limits.h>
int main(){
    struct student{
        char name[50];
        int m;
    };
    struct student arr[3];
   printf("Enter the marks and name of the students");
   gets(arr[0].name);
   scanf("%d",&arr[0].m);
   getchar();
   gets(arr[1].name);
   scanf("%d",&arr[1].m);
   getchar();
   gets(arr[2].name);
   scanf("%d",&arr[2].m);
   int max=INT_MIN;
   for(int i=0;i<3;i++){
      if (arr[i].m>max){
        max=arr[i].m;

      }
   }
   for(int i=0;i<3;i++){
      if (arr[i].m==max){
        printf("The highest mark of the student is %s",arr[i].name);

      }
   }
}
//Ques 3
#include<stdio.h>
#include<strings.h>
#include<limits.h>
typedef struct student{
        char name[50];
        int m;
        
    }student;

int main(){
    
     student arr[3];
   printf("Enter the book details like name and price");
   gets(arr[0].name);
   scanf("%d",&arr[0].m);
   getchar();
   gets(arr[1].name);
   scanf("%d",&arr[1].m);
   getchar();
   gets(arr[2].name);
   scanf("%d",&arr[2].m);
   printf("The books with price above 500 are:");
   for(int i=0;i<3;i++){
    if(arr[i].m>500){
        puts(arr[i].name);
    }
   }

}

//Ques 4
#include<stdio.h>
#include<strings.h>
#include<limits.h>
int main(){
    struct student{
        char name[50];
        int m;
    };
    struct student arr[3];
   printf("Enter the marks and name of the students");
   gets(arr[0].name);
   scanf("%d",&arr[0].m);
   getchar();
   gets(arr[1].name);
   scanf("%d",&arr[1].m);
   getchar();
   gets(arr[2].name);
   scanf("%d",&arr[2].m);
   int sum=0;
   for(int i=0;i<3;i++){
       sum+=arr[i].m;
   }
   printf("The avg marks of the student %d",sum/3);
}

//Ques 5
#include<stdio.h>
#include<strings.h>
#include<limits.h>
int main(){
    struct employee{
        int Basic;
        int DA;
        int HRA;
    };
    struct employee s;
    printf("Enter the basic salary:");
    scanf("%d",&s.Basic);
    printf("Enter the DA");
    scanf("%d",&s.DA);
    printf("Enter the HRA");
    scanf("%d",&s.HRA);
    printf("The gross salary is:%d",s.Basic+s.DA+s.HRA);
}

//Ques 6
#include<stdio.h>
#include<strings.h>
typedef struct employee{
    char name[50];
    int salary;
    int age;
}e;
void display(e e ){
    puts(e.name);
    printf("The salary of the employee:%d\n",e.salary);
    printf("The age of the employee:%d",e.age);
}

int main(){
    e e1;
    strcpy(e1.name,"Rudra");
    e1.salary=50000;
    e1.age=50;
    display(e1);
}

//Ques 7
#include<stdio.h>
int main(){
    struct student{
        char name[50];
        int age;
    };
    struct add{
        struct student normal;
        int date;
        int month;
        int year;
    };
    struct add s;
    s.date=12;
    s.month=2;
    s.year=2007;
    s.normal.age=18;

    printf("The DOB of the student %d/%d/%d\n",s.date,s.month,s.year);
    printf("The age of the student is:%d",s.normal.age);

}

//Ques 8
#include<stdio.h>
int main(){
    struct student{
        char name[50];
        int roll;
        int age;
    };
    struct student s[3];
    printf("Enter the data of the students:");
    for(int i=0;i<3;i++){
        scanf("%s",&s[i].name);
        scanf("%d",&s[i].age);
        scanf("%d",&s[i].roll);
    }
    for(int i=0;i<2;i++){
        for(int j=0;j<2-i;j++){
            if(s[j].roll>s[j+1].roll){
                struct student temp=s[j];
                s[j]=s[j+1];
                s[j+1]=temp;
            }
        }
    }
    for(int i=0;i<3;i++){
        printf("%s ",s[i].name);
        printf("%d ",s[i].age);
        printf("%d ",s[i].roll);
        printf("\n");
    }

}

