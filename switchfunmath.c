#include <stdio.h>
       
double calculate(double n1, double n2, char op);


int main()                                                                                       {
  char operator;
  double num1, num2, result;

  printf("Enter two numbers: "            );
  scanf ("%lf %lf", &num1, &num2          );

  printf("Enter an operator (+, -, *, /) ");
  scanf (" %c", &operator                 );

  result = calculate(num1, num2, operator );
  if (result != -1.0) { printf("Result: %.2lf\n", result); }

  
  return 0;                                                                                      }

double calculate(double n1, double n2, char op)                                                  {
  switch(op)                                                                                     {
  case '+': return n1 + n2;
  case '-': return n1 - n1;
  case '*': return n1 * n2;
  case '/': if    (n2 != 0) { return n1 / n2; }
            else                                                                                 {
	          printf("Error! Division by 0 is not allowed.\n");
	    return -1.0;                                                                         }
  default:        printf("Error: Invalid operator.\n"            );

  return -1.0;                                                                                  }}
