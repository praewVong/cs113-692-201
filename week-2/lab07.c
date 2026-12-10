#include <stdio.h>
#include <stdlib.h>

int main()
{
  char x_str[5], y_str[5];

  // Enter the x coordinate
  fgets(x_str, 5, stdin);
  // Enter the y coordinate
  fgets(y_str, 5, stdin);

  int x = atoi(x_str);
  int y = atoi(y_str);

  if (x == 0 && y == 0) {
    printf("Center\n");
    return 0;
  }

  if (y < 0){
    printf("South");
  } else if (y > 0){
    printf("North");
  }

  if (x != 0 && y != 0) {
    printf("-");
  }

  if (x > 0) {
    printf("%s", y == 0 ? "East" : "east");
  } else if (x < 0) {
    printf("%s", y == 0 ? "West" : "west");
  }

  return 0;
}