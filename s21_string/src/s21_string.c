#include "s21_string.h"
#include <string.h>
int main(int argc, char **argv) {

  char str[] = "Hello";

   char *result = s21_memchr(str,'o',1);
    char *res = memchr(str,'o',1);
if(result != s21_NULL)
  printf("%s\n",result);
  else {
    printf("(null)\n");
  }


  return 0;
}