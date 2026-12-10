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

// #include <stdio.h>

// // กำหนดค่าคงที่ PI มีค่า 22.0/7
// #define PI 22.0/7

// int main()
// {
//   float radius = 1.5;
//   //-------------------
//     float v = (4 * PI * radius * radius * radius) / 3;
//     printf("The volume of this sphere is %.2f", v);        
  
//   return 0;
// }

// #include<stdio.h>
// int main()
// {
//   float preGrade = 1.75;
//   int preCredit = 21;
//   int credit = 18;
//   float requiredGrade = 2.00;

//   float gpa = (((preCredit + credit) * (requiredGrade)) - (preCredit * preGrade)) / credit;

//   printf("The GPA this semester should be %.2f", gpa);

//   return 0;
// }

// #include <stdio.h>
// int main()
// {
//   printf("x\nxx\nxxx\n xx\n  x");
//   return 0;
// }

// #include <stdio.h>
// int main() 
// {
//   printf("printf(\"Hello, world\\n\");");
//   return 0;
// }

#include <stdio.h>
int main()
{
  int amount = 50;
  int fifty = amount / 50;
  int twenty = (amount - (50 * fifty)) / 20;
  int five = (amount - ((50 * fifty) + (20 * twenty))) / 5;
  int one = (amount -((50 * fifty) + (20 * twenty) + (5 * five)));
  printf("1: %d\n5: %d\n20: %d\n50: %d\n", one, five, twenty, fifty);
  return 0;
}