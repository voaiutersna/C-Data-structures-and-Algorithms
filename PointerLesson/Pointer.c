#include <stdio.h>
void fn(int x){
    printf("Pointer %d\n",x);
}

int main(){
    // int x;
    // scanf("%d", &x);  //ข้อมูลจะถูกตำแหน่งที่ address ของx
    // printf("%d", &x); // &x ตำแหน่ง address ของตัวแปร x

    // POINTER + ARRAY
    int a[5] = {10,20,30,40,50};
    printf("%d\n",*a); //อ้างอิงถึง value ของ addressตัวแรก ในarray
    printf("%d\n",*(a+1)); 
    printf("%d\n",*a+1);  //มันเป็นการเอา value ของ array ไปบวกหนึ่ง
    
    printf("-----------\n");
    int nums[] = {1,2,3,4,5,6,7,8,9,10};
    int nums_length = sizeof(nums) / sizeof(nums[0]);
    for (int i = 0; i < nums_length;i++){
        printf("%d\n",*(nums+i)); //ใช้ + i เพื่อเปลี่ยนไปตำแหน่งถัดไป
    }
    // หมายเหตุ c ไม่มี length
    // sizeof(nums) = ขนาดของทั้ง array (เช่น 10 ตัว * 4 ไบต์ = 40 ไบต์)
    // sizeof(nums[0]) = ขนาดของสมาชิกตัวเดียว (เช่น int = 4 ไบต์)
    // 40 / 4 = 10 (จำนวนสมาชิก)

    printf("---------\n");
    int b[] = {100,200,300,400,500};
    int *ptr;
    ptr = b; // or ptr = &b[0]  //การบอกถึงแค่ b มันคือ pointer ที่เก็บ addres ของตำแหน่งตัวแรกใน array (index:0)
    for (int i =0;i<5;i++){
        printf("%d\n",*(ptr+i));
    }

    //function การส่งผ่านค่าระหว่างfunction
    //1.การส่งผ่านโดยค่า pass by value
    int x;
    scanf("%d" , &x);
    fn(x);
    //2.pass by reference
    //ต่อใน Pointer_function.c
}