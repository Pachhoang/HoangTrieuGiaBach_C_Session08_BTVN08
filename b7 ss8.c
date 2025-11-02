#include<stdio.h>
int main(){
   int a[100],n;
   printf("Nhap so phan tu trong mang: ");
   scanf("%d",&n);
   for(int i=0;i<n;i++){
    int x;
    while(1){
        printf("Nhap so le a[%d]: ",i);
        scanf("%d",&x);
        if(x%2==0){
        printf("Vui long nhap so le\n");
    }else{
        a[i]=x;
        break;
    }
    }
   }

   return 0;
}