#include <stdio.h>

void print_number(int n) {
  if (n == 0) {
    return;
  } else {
    print_number(n - 1);
    printf("%i\n", n);
  }
}

int main() {
  int n;
  printf("Nmmber: ");
  scanf("%d", &n);
  print_number(n);
  return 0;
}