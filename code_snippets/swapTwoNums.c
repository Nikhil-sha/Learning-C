#include <stdio.h>

int main() {
  int a, b, var3;
  
  printf("Enter values for a and b: ");
  scanf("%d %d", &a, &b);
  
  var3 = a;
  a = b;
  b = var3;
  
  printf("a: %d\nb :%d", a, b);
}