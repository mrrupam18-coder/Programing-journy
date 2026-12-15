#include<stdio.h>
int main()
{ 
  int y;
  float x, i;

  printf("y\tx\ti\n");
  printf("Enter the value of x");

  for(y = 1; y <= 6; y++)
  {
  for(x = 5.5f; x <= 12.5f + 0.001f; x += 0.5f)
  {
    i = 2 + (y + 0.5f * x);
    printf("%d\t%1f\t%2f\n", y, x, i);


  }
}
return 0;



    
}