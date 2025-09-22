#include <stdio.h>
int binary_search(int data[],int target){
    // pointer left and pointer right
    int left,right;
    //find right index (rightest)
    int size = sizeof(data) / sizeof(data[0]);
    while (left<=right){
        int mid = (left+right)/2;
        if (data[mid]==target){
            return mid; // return index of target
        }else{
            if (data[mid]<target){
                left = mid+1;
            }else if (data[mid]>target){
                right = mid-1;
            }
        }
    }
}
int main(){
    int size;
    printf("Enter your size of array: ");
    scanf("%d", &size);
    int data_array[size];
    for (int i = 0;i<size;i++){
        scanf("%d", &data_array[i]);
    }
    int target;
    printf("Enter your target: ");
    scanf("%d", &target);

    binary_search(data_array,target);
    return 0;
}