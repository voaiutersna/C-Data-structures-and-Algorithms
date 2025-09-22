#include <stdio.h>

//recursion function
void myfunc(int n){
    if (n==0){ //base caseไว้หยุดการloop
        printf("Base case...\n");
    }else{
        printf("%d\n",n);
        myfunc(n-1);//เรียกซ้ำfunctionตัวเอง และต้องสามารถไปbasecaseได้
    }
}

//recursion function factoria
int fac(int n){
    if(n==1){ //base case
        return 1;
    }else{
        return n*fac(n-1); //recursion
    }
}
//เรียกใช้
int main(){
    myfunc(3);

    int ans = fac(4);
    printf("%d",ans);
}