
#include <stdio.h>

int main(){
        int n;
        int sum = 0;

        printf("n ni kiriting");
        scanf("%d",&n);

        while(n > 0){
                sum = sum + n % 10;
                n = n / 10;
        }
        printf("raqamlar yigindisi = %d", sum);






 return 0;
 }      