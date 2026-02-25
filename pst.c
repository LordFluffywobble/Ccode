#include <stdio.h>
#include <string.h>

void savedPass(void);
void setPass  (void);
char actualPass[50] ;

int main()                                                                                       {
int choice;

  while (1)                                                                                      {
    printf("\n--- Password Menu ---\n");
    printf("1. Set new password\n"    );
    printf("2. Enter the password\n"  );
    printf("3. Exit\n"                );
    printf(   "Choice\n"              );
    scanf ("%d", &choice              );
    while (getchar() != '\n'          );

    switch(choice)                                                                               {
    case 1: setPass();   break;
    case 2: savedPass(); break;
    case 3:              return 0;
    default: printf("Invalid choice\n");                                                        }}
      
  return 0;                                                                                      }

void setPass(void)                                                                               {
  printf("set the new password: "             );
  fgets (actualPass, sizeof(actualPass), stdin);
  actualPass[strcspn(actualPass, "\n")] = 0    ;
  printf("\nPASSWORD UPDATED SUCCESFULLY\n"   );                                                 }

void savedPass(void)                                                                             {
  char attempt[50];
  printf("enter the password: "             );
  fgets ( attempt, sizeof(attempt), stdin   );
  attempt [strcspn (attempt,  "\n")] = 0     ;
  if (strcmp(attempt, actualPass)   == 0    )                                                    {
  printf("\nACCESS GRANTED\n"               );                                                   }
  else                                                                                           {
  printf("\nACCESS DENIED\n"                );                                                  }}

      
