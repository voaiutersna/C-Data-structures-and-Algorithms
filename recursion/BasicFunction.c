#include <stdio.h> //มันจะเข้าไปเช็คการทำงานของfunctionต่างๆ ที่มีอยู่ใน stdio.h
#include <string.h>
//COMPLIER ตรวจจากบนลงล่าง ควรเขียน function ไว้ข้างบน กรณีจะเขียนไว้ข้างล่างก็ประกาศfunctionก่อน

//function void + no argument
void hello(void){
    printf("Hello World\n");
}
//function void with argument
void variable(int x){
    printf("%d\n",x);
}
//returntype ก็มี return value แล้วก็ด้วยความมีค่าส่งกลับมาก็ควรมีตัวแปรรองรับเวลาเรียกใช้
//returntype function
float pi(void){
    float x;
    // fun fact: กรณี int / int = int เศษจะถูกตัดดังนั้น ให้ทำเป็นทศนิยมด้วย
    x = 22.0/7;
    return x;
}
//returntype function with argument
int power(int x,int y){
    int ans;
    ans = 1;
    for (int i =0;i<y;i++){
        ans *= x;
    }
    return ans;
}
int main(){
    printf("Skibidi\n");

    int x;
    x = strlen("Hello");
    printf("%d\n",x);
    
    hello();
    variable(10);

    float pie = pi();
    printf("%.2f\n",pie);

    int num = power(2,3);
    printf("%d\n",num);
}