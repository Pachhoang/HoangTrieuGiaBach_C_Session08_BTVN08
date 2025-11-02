#include<stdio.h>
int main(){
    int a[5];
    for(int i=0;i<5;i++){
        printf("Nhap a[%d]: ",i);
        scanf("%d", &a[i]);           
    }
    printf("Cac so chan trong mang la: ");
    for(int i=0;i<5;i++){
        if(a[i]%2==0){
            printf("%d ",a[i]);
        }
    }

    return 0;
}

