#include <stdio.h>
int main()


{
	int x = 8, y = 4;
	int *ptr = &x;
	int *_ptr = &y;
          
          //print the value of x and address of x and ptr
          printf("The value of x : %d\n", x);
          printf("The value of ptr : %d\n", *ptr);
          printf("The address of x : %p\n", &x);
          printf("The address of ptr : %p\n", &ptr);

         printf("\n");
        
        //print the value of y and address of y and ptr
          printf("The value of y : %d\n", y);
          printf("The value of _ptr : %d\n", *_ptr);
          printf("The address of y : %p\n", &y);
          printf("The address of &_ptr : %p\n", &_ptr);
         
         printf("\n");
         
        //using arithmetic operators to calculate values of x and y
   printf("Sum of x and y : %d\n", *ptr + (*_ptr));
   printf("Sub of x and y : %d\n", *ptr - (*_ptr));
   printf("multiply of x and y : %d\n", *ptr * (*_ptr));
   printf("division of x and y  : %d\n", *ptr / (*_ptr));
   printf("\n");
   
	int a[4] ;   //declaring of array
	  
	  for(int i = 0; i < 4; i++){
	  	printf("Enter the value ");
	  	scanf("%d", &a[i]);
	  }
	 printf("\n");
	 
	for (int i = 0; i <4 ; i++){
		
	printf("The values are :  %d\n ", a[i]);
	}

  printf("\n");
  
  int b[4] = {3, 23,12,43};  // initialization of array
  
  for(int j = 0; j < 4; j++){
  printf("The value are : %d\n", b[j]);
  }
  
  
  return 0;
}
