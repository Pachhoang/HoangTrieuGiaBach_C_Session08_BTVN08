#include<stdio.h>
int main(){
    int a[100],n;
    printf("Nhap so phan tu trong mang: ");
    scanf("%d",&n);
    for(int i=0;i<n;i++){
        printf("Nhap a[%d]: ",i);
        scanf("%d",&a[i]);
    }
    return 0;
}