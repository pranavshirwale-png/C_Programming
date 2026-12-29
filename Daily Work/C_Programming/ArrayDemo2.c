#include<stdio.h>

int main ()
{
  int arr[4] = {11,21,51,101};

  printf("%d\n",arr);            //100
  printf("%d\n",&arr);           //100

  printf("%d\n",arr+1);          //104
  printf("%d\n",(&arr)+1);       //116

  return 0;

}