#include<stdio.h>

int main()
{
   int arr[4] = {11,21,51,101};

   printf("%d\n",arr);        //100
   printf("%d\n",&arr);       //100
   printf("%d\n",&(arr[0]));  //100

   return 0;

}