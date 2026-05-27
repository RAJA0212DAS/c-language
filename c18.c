#include<stdio.h>
int top = -1 ;// global top variable 
int push(int a[], int size ){
    int num;
    printf(" Enter the Item:- ");
    Scanf("%d",&num);
    a[top]

}
void pop(int a[], int top ){
    if(top==1){
        printf(" Stack is empty");
    }
}
int main(){
    int  n,a[],top;
    printf(" Enter the size for stack: -");
    scanf("%d", &n);
    a[n];
    printf( " The sizeof stack is %d ,n");
    while(n!=0){
        printf(" 1. For inserting the value (push)\n 2.For detecting the value (push)\n 3.Display the element\n");
        scanf("%d", &choice );
    }
    return 0;
} 