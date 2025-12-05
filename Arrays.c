//QUES 1
#include<stdio.h>
#include<limits.h>
int main(){
    int arr[]={1,2,3,4,5};
    int max=INT_MIN;
    for(int i=0;i<5;i++){
        if(arr[i]>max){
            max=arr[i];
        }
    }
    printf("The largest element in the array %d",max);
}

//QUES 2 
#include<stdio.h>
#include<limits.h>
int main(){
    int size;
    printf("Enter the size of the array");
    scanf("%d",&size);
    int arr[size];
    int sum=0;
    printf("Enter the elements of the array");
    for(int i=0;i<size;i++){
        scanf("%d",&arr[i]);
    }
    for(int i=0;i<size;i++){
        sum+=arr[i];
    }
    printf("The sum element in the array %d\n",sum);
    printf("The average of the elements in the array %d",sum/size);
}

//QUES 3 
 #include<stdio.h>
int main(){
    int size;
    printf("Enter the size of the array");
    scanf("%d",&size);
    int arr[size];
    printf("Enter the elements:");
    for(int i=0;i<size;i++){
        scanf("%d",&arr[i]);
    }
    for(int i=0;i<size-1;i++){
        for(int j=0;j<size-1-i;j++){
            if(arr[j]>arr[j+1]){
                int temp=arr[j];
                arr[j]=arr[j+1];
                arr[j+1]=temp;
        }
    }
    }
    printf("The sorted array is:");
    for(int i=0;i<size;i++){
        printf("%d",arr[i]);
    }

}




//QUES 4
#include<stdio.h>
void sort(int arr[],int size){
    for(int i=0;i<size-1;i++){
        for(int j=0;j<size-1-i;j++){
            if(arr[j]>arr[j+1]){
                int temp=arr[j];
                arr[j]=arr[j+1];
                arr[j+1]=temp;
        }
    }
    }
}
int main(){
    int size,t=1;
    printf("Enter the size:");
    scanf("%d",&size);
    int arr[size];
    for(int i=0;i<size;i++){
        scanf("%d",&arr[i]);
    }
sort(arr,size);
for(int i=1;i<=size;i++){
    if(arr[i]==arr[i-1]){
        t++;
    }
    else{
        printf("The frequency of %d is %d\n",arr[i-1],t);
        t=1;
    }
}
    
}

//QUES 5
#include<stdio.h>
int main(){
   int s1,s2,size;
   printf("Enter the size of the arrays:");
   scanf("%d%d",&s1,&s2);
   size=s1+s2;
   int arr1[s1],arr2[s2],arr3[size];
    printf("Enter the elements of the 1st array");
    for(int i=0;i<s1;i++){
        scanf("%d",&arr1[i]);
    }
    printf("Enter the elements of the 2nd array");
    for(int i=0;i<s2;i++){
        scanf("%d",&arr2[i]);
    }
    for(int i=0;i<s1;i++){
        arr3[i]=arr1[i];
    }
    for(int i=0;i<s2;i++){
        arr3[i+s1]=arr2[i];
    }
    for(int i=0;i<size;i++){
        printf("%d",arr3[i]);
    }
}

//QUES 6 
#include<stdio.h>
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
    int arr3[r1][c1];
    for(int i=0;i<r1;i++){
        for(int j=0;j<c1;j++){
            arr3[i][j]=arr1[i][j]+arr2[i][j];
        }
    }
    printf("The matrix so formed:\n");
    for(int i=0;i<r1;i++){
        for(int j=0;j<c1;j++){
            printf( "%d",arr3[i][j]);
        }
        printf("\n");
}
}


//QUES 7 
#include<stdio.h>
int main(){
    int r,c;
    printf("Enter the no of rows and columns of the matrix:");
    scanf("%d%d",&r,&c);
    int arr[r][c];
    int tran[c][r];
    printf("Enter the elements of the matrix");
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            scanf("%d",&arr[i][j]);
        }
    }
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            tran[j][i]=arr[i][j];
        }
    }
    printf("The matrix entered:\n");
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            printf("%d",arr[i][j]);
        }
        printf("\n");
    }
    printf("The transposed matrix is:\n");
    for(int i=0;i<c;i++){
        for(int j=0;j<r;j++){
            printf("%d",tran[i][j]);
        }
        printf("\n");
    }

}


//QUES 8

#include<stdio.h>
int main(){
    int arr[2][2]={{1,2},{3,4}};
    int main=0,sec=0;
    for(int i=0;i<2;i++){
        main+=arr[i][i];
        sec+=arr[i][2-i-1];
    }
    printf("The sum of the main diagonal elements %d\n",main);
    printf("The sum of the secondary diagonal elements %d",sec);
}


