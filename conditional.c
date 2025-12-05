//Ques 1
#include<stdio.h>
int main(){
    int x;
    printf("Enter the number:");
    scanf("%d",&x);
    if(x%2==0){
        printf("The given number is even");
    }
    else{
        printf("The given number is odd");
    }
    return 0;
}

//Ques 2
#include<stdio.h>
int main(){
    int x,y,z;
    printf("Enter the numbers:");
    scanf("%d %d %d",&x,&y,&z);
    if(x>y){
        if(x>z){
            printf("%d is the greatest of all",x);
        }
        else{
            printf("%d is the greatest of all",z);
        }
    }
    else{
        if(y>z){
            printf("%d is the greatest of all",y);
        }
        else{
            printf("%d is the greatest of all",z);
        }
    }
    return 0;
}

//Ques 3 
#include<stdio.h>
int main(){
    int x;
    printf("Enter the year to be checked:");
    scanf("%d",&x);
    if(x%4==0 && x%100!=0 || x%400==0){
        printf("Its a leap year");
    }
    else{
        printf("Its not a leap year");
    }
    return 0;
}

//Ques 4
#include<stdio.h>
int main(){
    int x,sum=0;
    printf("Enter the number up to which sum is to be found out:");
    scanf("%d",&x);
    for(int i=1;i<x;i++){
        sum+=i;
    }
    printf("The sum of the first N natural number is %d",sum);
    return 0;
}

//Ques 5
#include<stdio.h>
int main(){
    int x;
    printf("Enter the number whose multiplication table is to be found:");
    scanf("%d",&x);
    for(int i=1;i<=10;i++){
        printf("%d * %d=%d\n",x,i,x*i);   
    }
    return 0;
}

//Ques 6
#include<stdio.h>
int main(){
    int x,N=0,r;
    printf("Enter the number whose reverse is to be found:");
    scanf("%d",&x);
    do{
       r=x%10;
       N=N*10+r;
       x=x/10;
    }
    while(x>0);
    printf("The reversed number is:%d",N);
}

//Ques 7
#include<stdio.h>
int main(){
    int x,y;
    char ch;
    printf("Enter the 1st number:");
    scanf("%d",&x);
    printf("Enter the operation to be done:");
    scanf(" %c",&ch);
    printf("Enter the 2nd number:");
    scanf("%d",&y);
    switch(ch){
        case '+':
        printf("%d",x+y);
        break;
        
        case '-':
        printf("%d",x-y);
        break;

        case '*':
        printf("%f",x/y);
        break;

        case '/':
        printf("%d",x*y);
        break;

        default:
        printf("Enter a valid choice");
        break;
    }
}
//Ques 8
#include<stdio.h>
int main(){
    int x,f=1;
    printf("Enter the number:");
    scanf("%d",&x);
    for(int i=1;i<=x;i++){
        f*=i;
    }
    printf("The factorial of the number is:%d",f);
    
}

//Ques 9
#include<stdio.h>
int main(){
    int x,N=0,r;
    printf("Enter the number:");
    scanf("%d",&x);
    int n=x;
    while(x>0){
        r=x%10;
        N=N*10+r;
        x=x/10;
    }
    if(n==N){
        printf("The number is a palindrome");
    }
    else{
        printf("No its aint a palindrome");
    }
    
}