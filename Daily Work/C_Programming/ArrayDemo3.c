#include<stdio.h>

int main()
{
    int arr[4] = {11,21,51,101};

    printf("%d\n",sizeof(arr));     //16
    printf("%d\n",sizeof(arr[2]));  //4
    printf("%d\n",arr[2]);          //51

    return 0;
}