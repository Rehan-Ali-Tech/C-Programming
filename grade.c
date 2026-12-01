#include <stdio.h>

int main()
{
int marks;

printf("Enter your marks \n",marks);
scanf("%d",&marks);

if(marks>=95){
	printf("A+ grade.\n");
}
   else if(marks>=85){
   	printf("A grade.\n");
   }
        else if(marks>=75){
        	printf("B+ grade.\n");
        }
              else if(marks>=70){
              	printf("B grade.\n");
              }
              	 else if(marks>=60)
              {
              	 	printf("C grade.\n ");
              	 }
              	 	 else{
              	 	 	printf("The student are fail. \n");
              	 	 }

return 0;
}
