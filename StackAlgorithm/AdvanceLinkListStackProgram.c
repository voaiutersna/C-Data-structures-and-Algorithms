#include <stdio.h>
#include <stdlib.h>
#define maxS 5
#define empS -1
//Define node struture
typedef struct node{
    int value;
    struct node *next;
}node;
//Define tos (Global pointer varaible)
node* tos = NULL;

//All function
void push(int data){
    node* newNode = (node*)malloc(sizeof(node));
    if (newNode == NULL){
        printf("Failed to allocation memmory new node...\n");
        return;
    }
    newNode->value = data;
    newNode->next = tos;
    tos = newNode;
    printf("Finished push: %d\n",data);
}
void pop(){
    if (tos==NULL){
        printf("There is no data in stack.....\n");
        return;
    }
    node* temp = tos;
    printf("Popped: %d\n",temp->value);
    tos = tos->next;
    free(temp);
    printf("Succesfully Popped\n");
}
void peak(){
    if (tos==NULL){
        printf("There is no data in stack.....\n");
        return;
    }
    printf("Top of stack data is: %d\n",tos->value);

}
void showAll(){
    if (tos==NULL){
        printf("There is no data in stack.....\n");
        return;
    }
    node* head = tos;
    while (head != NULL){
        printf("%d\n",head->value);
        head = head->next;
    }
}
//main
int main(){
    int menu,curr_data;
    while(1){
        printf("=====Stack Menu=====\n");
        printf("1: Push\n2: Pop\n3: Peak\n4: Show all\n5: Exit the program\n");
        printf("Enter the menu: ");
        scanf("%d", &menu);
        if (menu==1){
            printf("Enter your data to push: ");
            scanf("%d", &curr_data);
            push(curr_data);
        }else if (menu==2){
            pop();
        }else if (menu==3){
            peak();
        }else if (menu==4){
            showAll();
        }else if (menu==5){
            printf("Exiting the program.....\n");
            break;
        }else{
            printf("Maybe you entered wrong number.....\n");
        }
    }
}
