#include<stdio.h>

#pragma pack(1) 

// Declaration of Structure
struct Demo
{
   int no;
   int arr[3];
};

// Main Function of Declared STRUCT
int main()
{
   struct Demo dobj;

   printf("%d\n",sizeof(dobj));

   dobj.no = 10;

   dobj.arr[0] = 11;
   dobj.arr[1] = 21;
   dobj.arr[2] = 51;

   printf("%d\n",dobj.arr[1]);
   
    
   return 0;

}
