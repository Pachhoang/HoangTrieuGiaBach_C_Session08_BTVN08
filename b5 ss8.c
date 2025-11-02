#include<stdio.h>
int main(){
    int a[5];
    for(int i=0;i<5;i++){
        printf("Nhap a[%d]: ",i);
        scanf("%d", &a[i]);
    }
    int max=a[0];
    for(int i=1;i<5;i++){
        if(a[i]>max){
        max=a[i];
    }
    }
    printf("So lon nhat trong mang la: %d\n", max);
    int min=a[0];
    for(int i=1;i<5;i++){
        if(a[i]<min){
            min=a[i];
        }
    }
    printf("So be nhat trong mang la: %d\n", min);
    return 0;
}