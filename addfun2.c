#include <stdio.h>

void add(void);

int main()                                                                                      {
  //  int n1, n2;

  add();
  //  printf("The sum is: %d\n", result);
  return 0;                                                                                     }

void add(void)                                                                                  {
    int num1, num2;
    printf("Enter the numbers: ");
    scanf ("%d %d", &num1, &num2);
    int sum = num1 + num2;
    printf("The sum is: %d\n", sum);                                                            }

//  int add(int num1, int num2)                                                                 {
//    return num1 + num2;                                                                       }

 
