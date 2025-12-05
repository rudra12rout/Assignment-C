//Ques 1
#include<stdio.h>
void swap(int *a,int *b){
    int t=*a;
    *a=*b;
    *b=t;
}
int main(){
    int x=4,y=5;
    printf("The value of x and y now: %d %d\n",x,y);
    swap(&x,&y);
    printf("The swapped value of x and y: %d %d",x,y);
}
//Ques 2
#include<stdio.h>
int main(){
    int arr[4]={1,2,3,4};
    int *ptr;
    ptr=arr;
    int sum=0;
    for(int i=0;i<4;i++){
      sum+=*(ptr+i);
    }
    printf("The sum of the array elements is:%d",sum);
}

//Ques 3 
#include<stdio.h>
int main(){
    char s[]="Rudra Rout";
    char *ptr=s;
    int l=0;
    while(*ptr!='\0'){
    	l++;
    	ptr++;
	}
	printf("The length of the string is:%d",l);
}

//Ques 4
#include<stdio.h>
int main(){
    char s1[]="Rudra Rout";
    char s2[50];
    char *p1=s1;
    char *p2=s2;
    while(*p1!='\0'){
    	*p2=*p1;
    	p1++;
    	p2++;
	}
	printf("%s",s2);
}

//Ques 5
#include<stdio.h>
#include<strings.h>
int main(){
    struct student{
        char name[50];
        int age;
        int marks;
    };
    struct student s1;
    strcpy(s1.name,"Rudra");
    s1.age=18;
    s1.marks=100;
    struct student *x=&s1;
    (*x).age=19;
    printf("%d",s1.age);

}

//Ques 6
#include<stdio.h>
#include<limits.h>
int main(){
    int arr[]={1,2,3,4,5};
    int *ptr;
    ptr=arr;
    int max=INT_MIN;
    int min=INT_MAX;
    for(int i=0;i<5;i++){
        if(*(ptr+i)>max){
            max=*(ptr+i);
        }
    }
    for(int i=0;i<5;i++){
        if(*(ptr+i)<min){
            min=*(ptr+i);
        }
    }
    printf("The largest element is %d and smallest is %d",max,min);
}

//Ques 7
#include<stdio.h>
int main(){
    int arr[]={1,2,3,4,5};
    int* ptr;
    ptr=arr;
    printf("The elements of the array are:");
    for(int i=0;i<5;i++){
    	printf("%d ",*ptr);
    	ptr++;
	}
}

//Ques 8
#include<stdio.h>
int main(){
    int x=5;
    int *p1=&x;
    int **p2=&p1;
    printf("%p\n",p1);
    printf("%p",p2);
}
