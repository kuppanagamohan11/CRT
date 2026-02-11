#include<stdio.h>
int main(){
int you,date;
printf ("Enter the range of your clothes:");
scanf("%d", &you);
printf("Enter the range of data's clothes:");
scanf("%d", &date);
int range;
if(date>=8||you>=8)
{
printf("2");
}
else if (date<=2||you<=2)
{
printf("0");
}
else 
{
printf ("1");
}
return 0;
}