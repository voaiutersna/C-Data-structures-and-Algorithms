#include <stdio.h>
#include <stdlib.h>
typedef struct node{    //node คือโครงสร้างข้อมูลชนิดใหม่ ที่มีส่วนประกอบสองส่วน
    int value;          //value เป็น variable เก็บ data
    struct node *link;  //link เป็น variable ทำหน้าที่เก็บ pointer ชี้ไปยังก้อนตัวถัดไป
}NODE;                  //NODE ชื่อชนิดข้อมูล

int main(){
    NODE *p;
    p = (NODE *) malloc(sizeof(NODE)); // จองำื้นที่ ที่ขนาดเท่ากับ node  (จอง value,link) และใช้ (NODE *) casting

    //สร้างnode
    p -> value = 10;
    p -> link = NULL;

    printf("%d",p->value);
    free(p);
}