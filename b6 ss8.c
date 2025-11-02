#include<stdio.h>
int main(){
    int a[5];
    printf("Input\n\n");
    printf("[");
    for(int i=0;i<5;i++){
        printf("Nhap a[%d]: ",i);
        scanf("%d", &a[i]);
    }
    printf("]\n\n");
    printf("Output\n\n: ");
    for(int i=0;i<5;i++){
        if(a[i]%2==0)
           a[i]+=3;
        else
           a[i]+=2;
        if(i<4)
        printf(" %d ",a[i] );
        else
        printf(" %d ",a[i] );
    }    
    printf("]\n");
    return 0;
}
