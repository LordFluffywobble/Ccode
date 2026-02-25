#include <stdio.h>

  int add( int num1, int num2);

int main()                                                                                      {
  int n1, n2;
  
  printf("Enter the first number: "   );
  scanf ("%d", &n1                    );
  printf("Enter the second number: "  );
  scanf ("%d", &n2                    );
  int result = add(n1, n2             );
  printf("The result is %d\n", result );
  return 0;                                                                                     }

  int add(int num1, int num2)                                                                   {
    return num1 + num2;                                                                         }

 
