#include <stdio.h>
#define maxQ 5
#define empQ -1

int main(){
    int queue[maxQ] , front, rear;
    int menu;
    front = rear = empQ; // defualt front rear
    do{
        printf("Queue Algorithm\n");
        printf("1: Enqueue\n2: Dequeue\n3: Show all\n4: Exit\n");
        printf("Enter your action number: ");
        scanf("%d", &menu);
        
        if (menu == 1){
            if (rear+1 == maxQ){ // check is queue is overflow
                printf("This queue is overflow...\n");
                continue;
            }else if(rear<maxQ){ // if queue is empty we gonna move both front and rear to 0
                int data;
                    printf("Enter value to enqueue: ");
                    scanf("%d", &data);
                if (front == empQ){
                    //enqueue process
                    front = rear = 0;
                    queue[rear] = data;
                    printf("finished enque %d\n",data);
                }else{ // if queue is not empty (already have data) move only rear
                    //enqueue process
                    rear += 1;
                    queue[rear] = data;
                    printf("finished enque %d\n",data);
                }
            }
        }else if(menu == 2){ //การdequeue จะเริ่มลบจาก หัวแถวไปเรื่อยๆ
            int data;
            if (front == empQ){
                printf("Queue Empty...\n");
                continue;
            }else if(front != empQ){
                data = queue[front];
                if (front == rear){  // กรณีมีตัวเดียว
                    front = rear = empQ;
                    printf("Finished delete %d\n", data);
                }else{  // กรณีมีหลายตัว ต้องเลื่อนข้อมูล
                    for (int i = front + 1; i <= rear; i++) {
                    queue[i - 1] = queue[i]; //เลื่อนข้อมูลมาข้างหน้า 1 คิว 
                }
            rear -= 1;
            front = 0;
            printf("Finished delete %d\n", data);
    }
}
        }else if(menu == 3){
            if (front == empQ){
                printf("No data found...\n");
                continue;
            }
            for (int i =front;i<=rear;i++){
                printf("%d\n", queue[i]);
            }
        }else if(menu == 4){
            printf("Exiting program.....\n");
            break;
        }else{
            printf("Only enter number 1-4.....\n");
        }
    }while(menu!=4);
    return 0;
}