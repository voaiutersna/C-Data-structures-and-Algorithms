#include <stdio.h>
#include <stdlib.h>
typedef struct node{    //node คือโครงสร้างข้อมูลชนิดใหม่ ที่มีส่วนประกอบสองส่วน
    int value;          //value เป็น variable เก็บ data
    struct node *link;  //link เป็น variable ทำหน้าที่เก็บ pointer ชี้ไปยังก้อนตัวถัดไป
}NODE;                  //NODE ชื่อชนิดข้อมูล

int main(){
    //ประกาศตัวแปร
    NODE a,b,c; //ได้ตัวแปร ที่เป็น node
    a.value = 1;
    b.value = 2;
    c.value = 3;
    // a.link =  b.link = c.link = NULL; เป็นประกาศว่า node a b c มันไม่ได้ชี้ไปไหน
    a.link = &b; // ให้ link ของ a เก็บที่อยู่ address ของ b 
    b.link = &c;
    c.link = &a;
    // ใช้ -> เพื่ออ้างถึง
    printf("%d\n",a.link->value); //a.link ชี้ไปยัง node ของ b แล้วไปอ้างถึงข้อมูล
    printf("%d\n",a.link->link->value);

    return 0;
}