#include <stdio.h>

int main() {
  int n, fact = 1;

  printf("Enter a number to calculate its factorial: ");
  scanf("%d", &n);
  
  int origNum = n;

  while(n > 0) {
    fact *= n;
    n--;
  };
  printf("The factorial of %d is %d", origNum, fact);
}