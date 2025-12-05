//Ques 1
#include<stdio.h>
int prime(int x){
    int ch=1;
    for(int i=2;i<x;i++){  
        if(x%i!=0){
            ch=0;
            break;
        }
    }
    return ch;
}
int main(){
   int x;
   printf("Enter the number to be checked:");
   scanf("%d",&x);
   if(prime(x)){
    printf("The numeber is prime");
   }
   else{
    printf("The number is not prime");
   }
}

//Ques 2 
#include <stdio.h>
int factorial(int n) {
    if (n == 0 || n == 1) {
        return 1;
    } else {
        return n*factorial(n-1);
    }
}
int main() {
    int num;

    printf("Enter a number: ");
    scanf("%d", &num);

    if (num<0) {
        printf("Factorial is not defined for negative numbers.\n");
    } else {
        int result = factorial(num);
        printf("Factorial of %d is %d\n",num,result);
    }
    return 0;
}


//Ques 3 
#include<stdio.h>
int main(){
    int n1,n2,m,h;
    printf("Enter the two numbers:");
    scanf("%d %d",&n1,&n2);
    if(n1>n2){
        m=n2;
    }
    else{
        m=n1;
    }
    for(int i=1;i<=m;i++){
        
          if(n1%i==0 && n2%i==0){
            h=i;
          }
    }
    printf("The hcf of the number is:%d",h);
}

//Ques 4
#include<stdio.h>
int reverse(int x){
    int N=0,r;
    while(x>0){
        r=x%10;
        N=N*10+r;
        x=x/10;
    }
    return N;
}

int main(){
    int x;
    printf("Enter the number to be reversed:");
    scanf("%d",&x);
    printf("The number reversed is:%d",reverse(x));
}

//Ques 5
#include <stdio.h>
int sumOfDigits(int n) {
    if (n == 0) {
        return 0;
    } else {
        return (n % 10) + sumOfDigits(n / 10); 
    }
}

int main() {
    int num;

    printf("Enter a number: ");
    scanf("%d", &num);

    if (num < 0) {
        num = -num; 
    }

    int result = sumOfDigits(num);
    printf("Sum of digits of %d is %d\n", num, result);

    return 0;
}


//Ques 6
#include<stdio.h>
#include<strings.h>
int palindrome(char s1[],char s2[]){
     int i=0;
    int j=strlen(s1)-1;
    while(j>0){
       
        s2[i]=s1[j];
        i++;
        j--;

       
    }
    int r=strcmp(s1,s2);
    return r;
}
int main(){
    char s1[50];
    char s2[50];
    printf("Enter the string to be checked");
    gets(s1);
   if(palindrome( s1, s2)==0){
    printf("Its a palindrome");
   }

}
//Ques 7(REVIEW)
#include<stdio.h>
void addm(int r,int c,int arr1[r][c],int arr2[r][c]){
      int arr3[r][c];
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            arr3[i][j]=arr1[i][j]+arr2[i][j];
        }
    }
    printf("The matrix so formed:\n");
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            printf("%d",arr3[i][j]);
        }
        printf("\n");
    }
}
int main(){
    int r1,r2,c1,c2;
    printf("Enter the rows and columns of the two arrays:");
    scanf("%d%d%d%d",&r1,&r2,&c1,&c2);
    int arr1[r1][c1];
    int arr2[r2][c2];
    if( r1!=r2 && c1!=c2){
        printf("The matrices cant be added");
    }
    for(int i=0;i<r1;i++){
        for(int j=0;j<c1;j++){
            scanf("%d",&arr1[i][j]);
        }
    }
    for(int i=0;i<r2;i++){
        for(int j=0;j<c2;j++){
            scanf("%d",&arr2[i][j]);
        }
    }
    addm(r1,c1,arr1,arr2);
}

//Ques 8
#include<stdio.h>
int avg(int arr[],int s){
    int sum=0;
    for(int i=0;i<s;i++){
        sum+=arr[i];
    }
    return sum/s;
}
int main(){
    int s;
    printf("Enter the size of the array");
    scanf("%d",&s);
    int arr[s];
    for(int i=0;i<s;i++){
        scanf("%d",&arr[i]);
    }
    printf("The average of the elements in the array is:%d",avg(arr,s));
}

//Ques 9
//CAll BY VALUE
void swap(int a,int b){
    int x=a;
    a=b;
    b=x;
}
int main(){
    int a=5;
    int b=2;
    swap(a,b);
    printf("%d",a);
    printf("%d",b);
}
//CALL BY REFERENCE
void swap(int *a,int *b){
    int x=*a;
    *a=*b;
    *b=x;
}
int main(){
    int a=5;
    int b=2;
    swap(a,b);
    printf("%d",a);
    printf("%d",b);
}
