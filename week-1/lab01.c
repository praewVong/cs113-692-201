// #include <stdio.h>
// int main() {
//   int computer_time = 785;
//   //-------------------


//     int d = computer_time / 1440;
//     int h = computer_time % 1440 / 60;
//     int m = computer_time % 60;

//     printf("It is %d days %d hours and %d minutes.", d, h, m);
//   return 0;
// }
#include <stdio.h>
#include <stdlib.h>

// กำหนดค่าคงที่ PI มีค่า 22.0/7
#define PI 22.0/7

int main()
{
  float radius = 1.5;
  //-------------------
    float v = (4 * PI * radius * radius * radius) / 3;
    printf("The volume of this sphere is %.2f", v);        
  
  return 0;
}