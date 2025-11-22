#include <stdio.h>

int main()
{
 int num,total,count;
 float average;
 total= 0;
 count= 0;

 do
 {
  printf("Enter a number from 0 to 100\n");
  scanf("%d", &num);
  if(num> 1 && num <= 100)
  {
    total+=num;
    count++;
  }
 }
  while(num>= 1 && num<=100);
  if(count > 0)
  {
    average= (float)total / count;
    printf("The total sum of all the valid numbers entered by user is: %d\n", total);
    printf("The average o the numbers is %.2f\n", average);
  }
  else{
    printf("The value is invalid");
  }

}