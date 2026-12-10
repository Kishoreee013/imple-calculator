#include<stdio.h>
void main()
{
    int a,b,c;
    printf("Enter two number:");
    scanf("%d%d",&a,&b);
    printf("press 1 for add and 2 for sub and 3 for mul and 4 for div: ");
    scanf("%d",&c);
    if(c==1){
        printf("add= %d",a+b);
    }
    else if(c==2){
        printf("sub= %d",a-b);
    }
   else if(c==3){
    printf("mul= %d",a*b);   
   }
    else if(c==4){
        printf("div= %d",a/b);
    }
    else
        printf("error");
}