#include <stdio.h>
void myfunc(int x){
    x = x + 1;
}

void myfn(int *x){ //argument ต้องเป็น pointer เพื่อเข้าถึงและชี้เปลี่ยนค่าจริงได้
    *x = *x + 1;
}


int main(){
    int nums[] = {10,20,30,40,50};
    int i = 3;
    printf("i (before) = %d\n", i);
    myfunc(i);
    printf("i (after) = %d\n", i);

    // เหตุผลที่ i ยังเท่ากับ 3:
    // เพราะ C เป็น pass-by-value language ค่าของ i จะถูกคัดลอกไปให้ x ใน myfunc
    // การเปลี่ยนค่า x จึงไม่มีผลต่อ i ใน main
    // และถึงเขียน i = x+1 ก็ไม่ได้ เพราะ i เป็นlocal variable ของ main function
    
    //How to update ค่าละ???
    // ถ้าอยากให้เปลี่ยนค่า i ต้องใช้ pass by reference
    // โดยส่ง address ของ i ไปให้ฟังก์ชันจัดการผ่าน pointer
    myfn(&i); // ส่ง address ของ i เพื่อให้ myfn เข้าถึงและเปลี่ยนค่าจริงได้
    printf("i (after use pass by reference function) = %d\n", i);


}