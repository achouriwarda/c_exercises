#include<stdio.h>
int main () // type and signale of nomber
{ int x;
    printf("enter a num:\n");
    scanf("%d",&x);
    if (x%2==0){
        printf(" num is even");
        if(x>0){
          printf(" positive");  
        }else{
        printf(" negative ");
        }
    }else{
        printf(" num is odd");
        if(x>0){
          printf(" positive");  
        }else{
        printf(" negative "); 
        }  
    }
    return 0;

}
