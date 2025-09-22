#include <stdio.h>
#include <stdlib.h>

//โครงสร้างของ NODE
typedef struct node{
    int value;         //data
    struct node *link; //link ไว้ pointer ก้อนถัดไป
}NODE;

int main(){
    NODE *p,*head = NULL;  //ptr crete node , head ใช้ชี้หัวของ list
    int menu; //ใช้ในการ action
    do{
        printf("1: Add\n");
        //การเพิ่มข้อมูลในหัวของlist
        //การสร้างแบบ เพิ่มnode header
        //สร้างnode ptr 
        //กำหนดค่า p->value = ?
        //p -> link = head  
        //head = p  head จะวิ่งมาที่ p
        // ดูภาพใน goodnote

        printf("2: Delete\n");

        printf("3: Edit\n");

        printf("4: Search\n");
        // คล้ายๆ showall check value แต่ละ node เรื่อยๆ
        printf("5: Show All\n");
        // 1.P เริ่มจาก head  (p=head) , p เป็นpointer ในการ link
        // 2.Loop วิ่งไปเรื่อยๆ (p != NULL) จนเจอ link ที่เป็น null
            //2.1แสดงข้อมูลของ p 
            //2.2ให้ p ชี้ไปก้อนถัดไป
            
        printf("6: Exit\n");

        printf("Enter Menu: ");

        scanf("%d", &menu);
        if (menu==1){ // add
            p = (NODE *) malloc(sizeof(NODE)); //ไว้สร้าง node
            printf("Enter value: "); 
            scanf("%d",&p->value);
            p->link=head; // ทำหน้าที่ link ไปตัวที่ head link อยู่
            head=p; // head เปลี่ยนมาชี้ที่ header ใหม่
        }else if(menu==2){ // delete
            int edit;
            printf("Enter value need to delete: ");
            scanf("%d", &edit);
            p = head;
            NODE *pp;
            if (head == NULL){
                printf("%s\n","There is no node in linklist");
            }
            //หาnodeตัวที่จะทำการลบ
            while (p != NULL && p->value != edit){
                p = p->link;
            }
            
            if (p==NULL){
                printf("Value not found to delete");
            }else if (p==head){ //กรณี node ที่จะลบเป็น head node
                head = p->link; //ให้head linkไปที่ node ถัดไป
                free(p);
                printf("Sucessfully delete....\n");
            }else if (p!= head){ //กรณี node ที่จะลบไม่ใช่ ้ำฟก
                NODE *pp = head; //เอาไว้หา node ก่อนหน้าของnodeที่จะลบและเก็บ link ของ nodeที่จะลบ
                while (pp->link != p){
                    pp = pp->link;
                }
                pp->link = p->link;
                free(p);
                printf("Sucessfully delete....\n");
            }

        }else if(menu==3){ //edit
            int search;
            printf("Enter value need to edit: ");
            scanf("%d", &search);

            p = head;
            if (head == NULL){
                printf("%s\n","There is no node in linklist");
            }
            while (p != NULL ){
                if (p->value == search){
                    printf("Data found,Please enter value: ");
                    scanf("%d", &p->value);
                    printf("Suscesfully edit....\n");
                    break;
                }
                p = p->link;
            }
            if (p == NULL){
                printf("Data not found\n");
            }
        }else if(menu==4){ //search
            int search;
            printf("Enter value to search: ");
            scanf("%d", &search);

            p = head;
            if (head == NULL){
                printf("%s\n","There is no node in linklist");
            }
            while (p != NULL ){
                if (p->value == search){
                    printf("Data found\n");
                    break;
                }
                p = p->link;
            }
            if (p == NULL){
                printf("Data not found\n");
            }
        }else if(menu==5){
            p=head;
            if (head == NULL){
                printf("%s\n","There is no node in linklist");
            }
            while (p != NULL){
                printf("%d\n",p->value); // แสดงค่าของโหนดปัจจุบัน

                p = p->link; // เก็บค่า address ของNodeปัจจุบัน
            }

        }else if(menu==6){

        }else{
            printf("Only enter 1-6 number\n");
        }
    }while(menu!=6);

    return 0;
}