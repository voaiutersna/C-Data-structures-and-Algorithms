#include<stdio.h>
#define maxS 5 // max of stack
#define empS -1 // empty stack

int main(){
    //Stack structure
    int stack[maxS]; // พื้นที่เก็บข้อมูล แถวลำดับ
    int tos = empS;  // ค่าตำแหน่งบนสุดของกองซ้อน เริ่มต้น
    int menu;
    do{
        printf("Enter 1-4 number\n");
        printf("1: Push\n");
        printf("2: Pop\n");
        printf("3: Show All\n");
        printf("4: Exit\n");
        printf("Enter Menu(1-4): ");
        scanf("%d", &menu);

        if (menu==1){ //push
            if (tos == (maxS-1)) {
                printf("Stack overflow,Please pop to for push this data.....");
                continue;
            }
            int data;
            printf("Enter value to add: ");
            scanf("%d", &data);
            tos += 1;
            stack[tos] = data;
            printf("Succesfully,push data to stack\n");
        }else if(menu==2){ //pop
            if (tos == empS){
                printf("This stack got no data to pop out......\n");
                continue;
            }
            int data;
            data = stack[tos];
            printf("Succesfully pop out : %d\n",data);
            tos -= 1;
        }else if(menu==3){ //show
            if (tos == empS){
                printf("This stack got no data show......\n");
                continue;
            }
            printf("Current Stack (Top to Bottom):\n");
            for (int i = tos;i>=0;i--){
                printf("%d\n",stack[i]);
            }
        }else if(menu==4){
            printf("Exiting program\n");
        }else{
            printf("Maybe you entered wrong number......\n");
        }
    }while(menu != 4);
    return 0;
}