// #include <iostream>

// int main() {
//     std::cout << "Hello, World!" << std::endl;
//     return 0;
//}

// #include <iostream>

// int main() {
//     std::cout << "Hello, World!" << std::endl;
//     return 0;
//}

// Q.1) #include <iostream>
// using namespace std;

// int main() {
//     cout << "Hello Students";
//     return 0;
// }

// Q.2)#include <iostream>
//  using namespace std;

// int main() {
//     cout << "Hello\nStudents";
//     return 0;
//}

// Q.3)
//  #include <iostream>
//  using namespace std;

// int main() {
//     cout << "\"MySirG\"";
//     return 0;
// }

// Q.4)

// #include <iostream>
// using namespace std;

// int main() {
//     cout << "\\n";
//     return 0;
// }

// Q.5)
// #include <stdio.h>
// int main() {
//     printf("\\r");
//     return 0;
// }

// // Q.6)
// #include <stdio.h>
// int main() {
//     printf("\"Teacher's Day\"\n");
//     return 0;
//}

//  #include <iostream>
// using namespace std;

// int main() {
//     int a, b;
//     cout << "Enter the Numbers: ";
//     cin >> a >> b;
//     a = a + b;
//     b = a - b;// this without using the third variable (arithematic variable )
//     a = a - b;

//     cout << "After Swapping: " << a << " " << b;

//     return 0;
// }
// write a program to swap the two number without using the third variable and arithematic variable
//  #include <iostream>
// using namespace std;

// int main() {
//     int a, b;
//     cout << "Enter the Numbers: ";
//     cin >> a >> b;

//        swap(a,b);   // this without using the third variable (arithematic variable )

//     cout << "After Swapping: " << a << " " << b;

//     return 0;
// }

// #include <iostream>
// using namespace std;

// int main() {
//     int N,LD;

//     cout << "Enter number";
//     cin >> N;

//     LD = N / 10;// calculate the volume of cuboid

//     cout << " last digit is: " << LD << endl;

//     return 0;
// }

// #include <iostream>
// using namespace std;

// int main() {

//     float r, circumference;

//     cout << "Enter radius";
//     cin >> r;

//     circumference = 2 * 3.142 * r;

//     cout << "circumference is: " << circumference << endl;

//     return 0;
// }

// #include <iostream>
// using namespace std;

// int main() {
//     int a, b, c;
//     float avg;

//     cout << "Enter three numbers: ";
//     cin >> a >> b >> c;

//     avg = (a + b + c) / 3.0;

//     cout << "Average is: " << avg << endl;

//     return 0;
//}

// #include <iostream>
// using namespace std;

// int main() {
//     int P,T,SI;
//     float R;

//     cout << "Enter the P R T";
//     cin >> P >> R >> T;

//     SI = (P * R * T) / 100;

//     cout << " S.I is: " << SI << endl;

//     return 0;
// }

// #include <iostream>
// using namespace std;

// int main() {
//     float l,b,h,volume;

//     cout << "Enter the l,b,h";
//     cin >> l >> b >> h;

//     volume = l * b * h;// calculate the volume of cuboid

//     cout << " Volume is: " << volume << endl;

//     return 0;
// }

// write a input from the user and make last digit is zero
//  #include <iostream>
// using namespace std;

// int main() {
//     int a, b;
//     cout << "Enter the Numbers: ";
//     cin >> a;
//     b = a / 10 * 10; // this without using the third variable (arithematic variable )

//      cout << " Number is  " << b;

//     return 0;
// }

// write a program in the gibe the input of number and any digit from the user and add the digit at the end of the number
//  #include <iostream>
// using namespace std;

// int main() {
//     int a, b;
//     cout << "Enter the Numbers and digit: ";
//     cin >> a >> b;
//     a = a * 10;
//     b = a + b; // this without using the third variable (arithematic variable )
//     cout << " Number is  " << b;

//     return 0;
// }

// convert the INR TO USD
// #include <iostream>
// using namespace std;

// int main() {
//     float inr, usd;
//     const float conversionRate = 83.00; // Example: 1 USD = 83 INR

//     cout << "Enter amount in INR: ";
//     cin >> inr;

//     usd = inr / conversionRate;

//     cout << "Equivalent USD: " << usd << endl;
//     return 0;
//}

// write a program to enter the number and roate the number and print result
// #include <iostream>
// using namespace std;

// int main() {
//     int num, first, middle, last, rotated;

//     // Input a three-digit number
//     cout << "Enter a three-digit number: ";
//     cin>> num;

//     // Extract digits
//     last = num % 10;             // Units place
//     middle = (num / 10) % 10;    // Tens place
//     first = num / 100;           // Hundreds place

//     // Rearrange digits: last becomes first
//     rotated = last * 100 + middle * 10 + first;

//     // Output the rotated number
//     cout << "Rotated number: " << rotated << endl;

//     return 0;
// }

// #include <iostream>
// using namespace std;

// int main() {
//     int num1,num2,A;
//     cout << "Enter a number: ";
//     cin >> A;
//     num1 = A/2;
//     num2 = A/3;
//     cout << "The value of num1 is: " << num1 << endl;
//     cout << "The value of num2 is: " << num2 << endl;
//     return 0;

// }

// convert the celsius to fahrenheit
// #include <iostream>
// using namespace std;

// int main() {
//     float celsius, fahrenheit;

//     cout << "Enter temperature in Celsius: ";
//     cin >> celsius;

//     fahrenheit = (celsius * 1.8) + 32;

//     cout << "Temperature in Fahrenheit: " << fahrenheit << endl;

//     return 0;
//}

// convert the fahrenheit to celsius
// #include <iostream>
// using namespace std;
// int main() {
//     float celsius, fahrenheit;

//     cout << "Enter temperature in Fahrenheit: ";
//     cin >> fahrenheit;

//     celsius = (fahrenheit - 32) / 1.8;

//     cout << "Temperature in Celsius: " << celsius << endl;

//     return 0;
// }

// calculate the area and perimeter of the rectangle
// #include <iostream>
// using namespace std;
// int main() {
//     float length, breadth, area, perimeter;
//     cout << "Enter length and breadth of the rectangle: ";
//     cin >> length >> breadth;
//     area = length * breadth;
//     perimeter = 2 * (length + breadth);
//     cout << "Area of the rectangle: " << area << endl;
//     cout << "Perimeter of the rectangle: " << perimeter << endl;
//     return 0;
// }

// write a program to accept basic salary from keyboard and calculate gross salary according to following:
//  #include <iostream>
//  using namespace std;
//  int main() {
//      float basicSalary, grossSalary, hra, da;
//      cout << "Enter basic salary: ";
//      cin >> basicSalary;
//      hra = 0.20 * basicSalary; // House Rent Allowance
//      da = 0.50 * basicSalary;  // Dearness Allowance
//      grossSalary = basicSalary + hra + da;
//      cout << "Gross Salary: " << grossSalary << endl;
//      return 0;
// }

// write a program enter number from the user and separating the digits
//  #include <iostream>
//  using namespace std;
//  int main() {
//      int number, hundreds, tens, units;
//      cout << "Enter a three-digit number: ";
//      cin >> number;

//     hundreds = number / 100;           // Extract hundreds place
//     tens = (number / 10) % 10;         // Extract tens place
//     units = number % 10;               // Extract units place

//     cout << "Hundreds: " << hundreds << endl;
//     cout << "Tens: " << tens << endl;
//     cout << "Units: " << units << endl;

//     return 0;
//}

// write a program of to accept number from user and display it in reveresed form
//  #include <iostream>
//  using namespace std;

// int main() {
//     int d1,d2,d3,number;
//     cout << "Enter a three-digit number: ";
//     cin >> number;

//     d1 = number % 10;          // Extract units place
//      number = number / 10;
//      d2 = number % 10;
//      number = number / 10;
//      d3 = number % 10;         // Extract hundreds place
//     cout << "Reversed number: " << d1 << d2 << d3 << endl;
//     return 0;
// }

// write a program to accept a float number from user and print its integer and fractional part
//  // #include <iostream>
//  // using namespace std;

// int main() {
//     float num;
//     int intPart;
//     float fracPart;

//     cout << "Enter a float number: ";
//     cin >> num;
//     intPart = static_cast<int>(num); // Extract integer part
//     fracPart = num - intPart;        // Extract fractional part
//     cout << "Integer part: " << intPart << endl;
//     cout << "Fractional part: " << fracPart << endl;
//     return 0;
// }

// write a program to accept a float number from user and print its integer
//  #include <iostream>
//  using namespace std;

// int main() {
//     int a;
//     float b;
//     cout << "Enter a float number: ";

//     cin >> b;
//     a = (int)b; // Extract integer part // type casting
//     cout << "Integer part: " << a << std::endl;
//     return 0;
// }

// write a program to accept a character from user and print its ASCII value
//  #include <iostream>
//  using namespace std;
//  int main() {
//  int a;
//      char ch;
//      cout << "Enter a character: ";
//      cin >> ch;
//      a  = (int)ch ; // Get ASCII value
//      cout << "ASCII value: " << a << endl;
//      return 0;
//  }

// writea program to accept decimal to roman number
// writea program to accept decimal to binary number
// writea program to accept decimal to octal number

// writea program to accept decimal to binary number
//  #include <iostream>
//  using namespace std;

// int main() {
//     int decimal, binary = 0, base = 1;

//     cout << "Enter a decimal number: ";
//     cin >> decimal;

//     while (decimal > 0) {
//         int lastDigit = decimal % 2;
//         decimal = decimal / 2;
//         binary = binary + (lastDigit * base);
//         base = base * 10;
//     }

//     cout << "Binary equivalent: " << binary << endl;
//     return 0;
// }

// #include <iostream>
// using namespace std;

// int main() {
//     int n;

//     cout << "Enter a number";
//     cin >> n;
//     if(n % 5 ==0){
//     cout << "It is divided by 5" ;
//     }
//     else {
//     cout << "It is not divided by 5";
//       }

//     return 0;
//}
//  #include <iostream>
// using namespace std;

// int main() {
//     int n;

//     cout << "Enter a number: ";
//     cin >> n;

//     if (n >= 0) {
//         cout << "It is a positive number";
//     } else {
//         cout << "It is a negative number";
//     }

//     return 0;
// }

//  #include <iostream>
// using namespace std;

// int main() {
//     int n;

//     cout << "Enter a number";
//     cin >> n;
//     if(n % 2 ==0){
//     cout << "It is even number";
//     }
//     else {
//     cout << "It is odd number";
//       }

//     return 0;
// }

// write a program to check whether the number is even or odd without using % operator (bitwise operator)
//     #include <iostream>
//     using namespace std;

//     int main() {
//         int n;

//         cout << "Enter a number:";
//         cin >> n;

//         if ((n & 1) == 0) {
//             cout << "It is an even number";//Example:

// // 4 → 100 (last bit = 0 → even)

// // 7 → 111 (last bit = 1 → odd)

// // So, n & 1 checks the last bit of the number.

// // If the last bit is 0 → number is even.

// // If the last bit is 1 → number is odd.
//         } else {
//             cout << "It is an odd number";
//         }

//         return 0;
//     }

// write a program to check whether it is three digit or not
// #include <iostream>
// using namespace std;

// int main() {
//     int n;

//     cout << "Enter a number: ";
//     cin >> n;

//     if (n >= 100 && n <= 999) {
//         cout << "It is a three-digit number";
//     } else {
//         cout << "It is not a three-digit number";
//     }

//     return 0;
// }

// write a program to find the greatest number among two numbers

//     #include <iostream>
// using namespace std;

// int main() {
//     int a, b;

//     cout << "Enter two numbers: ";
//     cin >> a >> b;

//     if (a > b) {
//         cout << "The greater number is: " << a;
//     } else if (b > a) {
//         cout << "The greater number is: " << b;
//     } else {
//         cout << "Both numbers are equal.";
//     }

//     return 0;
// }

//  write a program to check given year is leap year or not

//     #include <iostream>
// using namespace std;
// int main() {
//     int year;

//     cout << "Enter a year: ";
//     cin >> year;

//     // A year is a leap year if it is divisible by 4
//     // but not divisible by 100, unless it is also divisible by 400.
//     if ((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0)) {
//         cout << year << " is a leap year.";
//     } else {
//         cout << year << " is not a leap year.";
//     }

//     return 0;
// }

// write a program to find the greatest number among three numbers

// #include <iostream>
// using namespace std;

// int main() {
//     int a, b, c;

//     cout << "Enter three numbers: ";
//     cin >> a >> b >> c;

//     if (a >= b && a >= c) {
//         cout << "The greatest number is: " << a;
//     } else if (b >= a && b >= c) {
//         cout << "The greatest number is: " << b;
//     } else {
//         cout << "The greatest number is: " << c;
//     }

//     return 0;
// }

// #include <iostream>
// using namespace std;
// int main() {
// int a;
//     char ch;
//     cout << "Enter a character: ";
//     cin >> ch;
//     a  = (int)ch ; // Get ASCII value
//     cout << "ASCII value: " << a << endl;
//     return 0;
// }

// write a program to check whether the given alphabet is uppercase or lowercase
//  #include <iostream>
//  using namespace std;

//  int main() {
//      char ch;
//      cout << "Enter an alphabet: ";
//      cin >> ch;

//      if (ch >= 'A' && ch <= 'Z') {
//          cout << ch << " is an uppercase letter." << endl;
//      } else if (ch >= 'a' && ch <= 'z') {
//          cout << ch << " is a lowercase letter." << endl;
//      } else {
//          cout << ch << " is not an alphabet." << endl;
//      }

// You want a program that checks whether a student is pass or fail in 5 subjects
// #include <iostream>
// using namespace std;

// int main() {
//     int s1, s2, s3, s4, s5;
//     float total, percentage;

//     cout << "Enter marks of 5 subjects (out of 100): ";
//     cin >> s1 >> s2 >> s3 >> s4 >> s5;

//     total = s1 + s2 + s3 + s4 + s5;
//     percentage = total / 5;

//     // Check pass condition: each subject >= 33 marks
//     if (s1 >= 33 && s2 >= 33 && s3 >= 33 && s4 >= 33 && s5 >= 33) {
//         cout << "Student Passed!" << endl;
//         cout << "Total Marks: " << total << endl;
//         cout << "Percentage: " << percentage << "%" << endl;
//     } else {
//         cout << "Student Failed!" << endl;
//         cout << "Total Marks: " << total << endl;
//         cout << "Percentage: " << percentage << "%" << endl;
//     }

//     return 0;
// }

// #include <iostream>
// using namespace std;

// int main() {
//     float cp, sp, profit, loss, percentage;

//     cout << "Enter Cost Price: ";
//     cin >> cp;
//     cout << "Enter Selling Price: ";
//     cin >> sp;

//     if (sp > cp) {
//         profit = sp - cp;
//         percentage = (profit / cp) * 100;
//         cout << "Profit: " << profit << endl;
//         cout << "Profit Percentage: " << percentage << "%" << endl;
//     } else if (cp > sp) {
//         loss = cp - sp;
//         percentage = (loss / cp) * 100;
//         cout << "Loss: " << loss << endl;
//         cout << "Loss Percentage: " << percentage << "%" << endl;
//     } else {
//         cout << "No Profit, No Loss." << endl;
//     }

//     return 0;
// }

//  #include <iostream>
//  using namespace std;

//  int main() {
//      int num;
//      cout << "Enter an number: ";
//      cin >> num;

//      if (num >0) {
//          cout << num << " is positive" << endl;
//      } else if (num < 0) {
//          cout << num << " is Negative" << endl;
//      } else {
//          cout << num << " is zero" << endl;
//      }
//      return 0;
//  }

//  #include <iostream>
//  using namespace std;

//  int main() {
//      char ch;
//      cout << "Enter an alphabet: ";
//      cin >> ch;

//      if (ch >= 'A' && ch <= 'Z') {
//          cout << ch << " is an uppercase letter." << endl;
//      } else if (ch >= 'a' && ch <= 'z') {
//          cout << ch << " is a lowercase letter." << endl;
//      } else {
//          cout << ch << " is not an alphabet." << endl;
//      }
// return 0;
//     }

//   write a program of triangle is valid or not

// #include <iostream>
// using namespace std;

// int main() {
//     int a, b, c;

//     cout << "Enter three numbers: ";
//     cin >> a >> b >> c;

//     if (a + b > c && a + c > b && b + c > a) {
//         cout << "The triangle is valid.";
//     } else {
//         cout << "The triangle is not valid.";
//     }

//     return 0;
// }
// write a program of the t check whether the alphabet is vowel or consonant
// #include <iostream>

// using namespace std;
// int main() {
//     char ch;
//     cout << "Enter an alphabet: ";
//     cin >> ch;
//         if (ch == 'A' || ch == 'E' || ch == 'I' || ch == 'O' || ch == 'U' ||
//             ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u') {
//             cout << ch << " is a vowel." << endl;
//         } else if ((ch >= 'A' && ch <= 'Z') || (ch >= 'a' && ch <= 'z')) {
//             cout << ch << " is a consonant." << endl;
//         } else {
//             cout << ch << " is not an alphabet." << endl;
//         }
//         return 0;
//     }

// write a program of the to take a monthe number and print number of days in that month
//  #include <iostream>
//  using namespace std;
//  int main() {
//      int month;
//      cout << "Enter month number (1-12): ";
//      cin >> month;

//     switch (month) {
//         case 1: case 3: case 5: case 7: case 8: case 10: case 12:
//             cout << "31 days" << endl;
//             break;
//         case 4: case 6: case 9: case 11:
//             cout << "30 days" << endl;
//             break;
//         case 2:
//             cout << "28 or 29 days (leap year)" << endl;
//             break;
//         default:
//             cout << "Invalid month number!" << endl;
//

//     return 0;
// }

// write a program to print the name ajit n times
// #include <iostream>
// using namespace std;

// int main() {
//     int n;
//     cout << "Enter the number of times to print 'ajit': ";
//     cin >> n;

//     for (int i = 0; i < n; i++) {
//         cout << "ajit" << endl;
//     }

//     return 0;
// }

// write a program  to print the first n natural numbers
// #include <iostream>
// using namespace std;
// int main() {
//     int n;
//     cout << "Enter a positive integer: ";
//     cin >> n;

//     cout << "First " << n << " natural numbers are:" << endl;
//     for (int i = n; i >= 1; i--) {
//         cout << i << " ";
//     }
//     cout << endl; // For a new line after printing all numbers
//     return 0;
// }

// to print the table of a number "n"
// #include <iostream>
// using namespace std;
// int main() {
//     int n;
//     cout << "Enter a positive integer: ";
//     cin >> n;

//     cout << "Table of " << n << " natural numbers are:" << endl;
//     for (int i = 1; i <= 10; i++) {
//         cout << i * n << " ";
//     }
//     cout << endl;
//     return 0;
// }

// to print the sum of n natural numbers
//  #include <iostream>
//  using namespace std;
//  int main() {
//      int n, sum = 0;
//      cout << "Enter a positive integer: ";
//      cin >> n;

//     for (int i = 1; i <= n; i++) {
//         sum += i; // sum = sum + i
//     }

//     cout << "Sum of first " << n << " natural numbers is: " << sum << endl;
//     return 0;
// }
// to print the sum of n even numbers
// to print the sum of n odd numbers
// to print the sum of n square numbers
// to print the sum of n cube numbers

// #include <iostream>
// using namespace std;

// int main() {
//     int n;
//     long long fact = 1; // factorial can be large
//     cout << "Enter a number: ";
//     cin >> n;

//     for (int i = 1; i <= n; i++) {
//         fact = fact * i;
//     }

//     cout << "Factorial of " << n << " is " << fact << endl;
//     return 0;
// }

// int fact = 1;
// for(int i=1; i<=20; i++) fact *= i;
// cout << fact;
// Output: 0 (due to overflow)

// In C++, numbers can be stored in different data types (int, long, long long, etc.).

// What is long long?

// In C++, numbers can be stored in different data types (int, long, long long, etc.).

// Each type has a different range of values it can store.

// int (usually 32-bit) can hold up to about 2 billion (2,147,483,647).

// long long (usually 64-bit) can hold up to about 9 quintillion (9,223,372,036,854,775,807).

// 🔹 Why factorial needs big storage?

// Factorial grows very fast:

// 5! = 120 ✅ fits in int

// 10! = 3,628,800 ✅ still fits in int

// 13! = 6,227,020,800 ❌ too big for int (overflow!)

// 20! = 2,432,902,008,176,640,000 ✅ fits in long long but not in int

// write a program to count the number of digits in a number
// #include <iostream>
// using namespace std;

// int main() {
//     int n, count = 0;
//     cout << "Enter a number: ";
//     cin >> n;

//     int temp = n; // store original number for display

//     if (n == 0) {
//         count = 1; // special case: 0 has 1 digit
//     } else {
//         while (n != 0) {
//             n = n / 10;   // remove last digit
//             count++;      // increase digit counter
//         }
//     }

//     cout << "The number " << temp << " has " << count << " digits." << endl;
//     return 0;
// }

// another logical way to count the number of digits in a number
// #include <iostream>
// #include <cmath>  // for log10 and floor
// using namespace std;

// int main() {
//     int n;
//     cout << "Enter a number: ";
//     cin >> n;

//     if (n == 0) {
//         cout << "The number 0 has 1 digit." << endl;
//     } else {
//         int digits = (int)log10(n) + 1;
//         cout << "The number " << n << " has " << digits << " digits." << endl;
//     }

//     return 0;
// }

// to check given number is prime number or not
// #include <iostream>
// using namespace std;
// int main() {
//     int n, isPrime = 1; // Assume number is prime
//     cout << "Enter a number: ";
//     cin >> n;

//     if (n <= 1) {
//         isPrime = 0; // Numbers less than or equal to 1 are not prime
//     } else {
//         for (int i = 2; i <= n / 2; i++) { // Check divisibility up to n/2
//             if (n % i == 0) {
//                 isPrime = 0; // Found a divisor, not prime
//                 break;
//             }
//         }
//     }

//     if (isPrime) {
//         cout << n << " is a prime number." << endl;
//     } else {
//         cout << n << " is not a prime number." << endl;
//     }

//     return 0;
// }

// #include <iostream>
// using namespace std;

// int main() {
//     int n;
//     int cnt = 0;

//     // If number is less than/equal to 1, it is not prime
//           cout << "Enter a number: ";
//           cin >> n;
//     if (n <= 1)
//         cout << n << " is NOT prime";
//     else {
//         // Count all divisors of given number
//         for (int i = 1; i <= n; i++) {
//             if (n % i == 0)
//                 cnt++;
//         }

//         // If n is divisible by more than 2 numbers then it is not prime
//         if (cnt > 2)
//             cout << n << " is NOT prime";
//         else
//             cout << n << " is prime";
//     }
//     return 0;
// }
// write a program to check whether the number is armstrong or not
// #include <iostream>
// using namespace std;

// int main() {
//     int n, c, arm=0, r ;
//     cout << "Enter an integer: ";
//     cin >> n;

//     c = n;

//     while (n > 0) {
//         r = n % 10;
//         arm = (r * r * r) + arm; // arm = arm + r^3
//         n /= 10;
//     }

//     if (arm == c) {
//         cout << c << " is an Armstrong number." << endl;
//     } else {
//         cout << c << " is not an Armstrong number." << endl;
//     }

//     return 0;
// }

/// write a program to check whether the number is palindrome or not
// #include <iostream>
// using namespace std;
// int main() {
//     int n,c, r, s=0;
//     cout << "Enter an integer: ";
//     cin >> n;

//     c = n; // Store the original number

//     // Reverse the number
//     while (n > 0) {
//         r = n % 10; // Get the last digit
//         s = (s * 10) + r; // Append it to the reversed number
//         n /= 10; // Remove the last digit from n
//     }

//     // Check if the original number and reversed number are the same
//     if (c == s) {
//         cout << c << " is a palindrome." << endl;
//     } else {
//         cout << c << " is not a palindrome." << endl;
//     }
//     return 0;
// }

// write a program to reverse of number
//  #include <iostream>
//  using namespace std;

// int main() {
//     int n, reversedNum = 0;
//     cout << "Enter an integer: ";
//     cin >> n;

//     while (n != 0) {
//         int digit = n % 10; // Get the last digit
//         reversedNum = (reversedNum * 10) + digit; // Append it to the reversed number
//         n /= 10; // Remove the last digit from n
//     }

//     cout << "Reversed Number: " << reversedNum << endl;
//     return 0;
// }

// write a program to calculate the HCF of two numbers
//  #include <iostream>
//  using namespace std;

// int main() {
//     int num1, num2, hcf = 1;

//     cout << "Enter two numbers: ";
//     cin >> num1 >> num2;

//     int minNum = (num1 < num2) ? num1 : num2; // smaller number

//     // check all numbers from 1 to minNum
//     for (int i = 1; i <= minNum; i++) {
//         if (num1 % i == 0 && num2 % i == 0) {
//             hcf = i; // store the greatest common divisor
//         }
//     }

//     cout << "HCF of " << num1 << " and " << num2 << " is: " << hcf << endl;

//     return 0;
// }

// write a program to calculate the LCM of two numbers
//  #include <iostream>
//  using namespace std;

// int main() {
//     int num1, num2, lcm;

//     cout << "Enter two numbers: ";
//     cin >> num1 >> num2;

//     // start from the maximum of the two numbers
//     int maxNum = (num1 > num2) ? num1 : num2;

//     // loop until we find the first common multiple
//     for (int i = maxNum; ; i++) {
//         if (i % num1 == 0 && i % num2 == 0) {
//             lcm = i;
//             break; // stop once LCM is found
//         }
//     }

//     cout << "LCM of " << num1 << " and " << num2 << " is: " << lcm << endl;

//     return 0;
// }

// write a program to calculate the HCF and LCM of two numbers
// #include <iostream>
// using namespace std;

// int main() {
//     int num1, num2, hcf = 1, lcm;

//     cout << "Enter two numbers: ";
//     cin >> num1 >> num2;

//     int minNum = (num1 < num2) ? num1 : num2; // smaller number

//     // find HCF using for loop
//     for (int i = 1; i <= minNum; i++) {
//         if (num1 % i == 0 && num2 % i == 0) {
//             hcf = i;
//         }
//     }

//     // calculate LCM
//     lcm = (num1 * num2) / hcf;

//     cout << "HCF of " << num1 << " and " << num2 << " is: " << hcf << endl;
//     cout << "LCM of " << num1 << " and " << num2 << " is: " << lcm << endl;

//     return 0;
// }

// To check whether a number is co-prime or not


// this is another logic to slove this exaple
// #include <iostream>
// using namespace std;
// int main() {
//   int a,b,i,min;
//   cout <<"Enter two numbers: ";
//   cin >> a >> b;
//   min =(a < b)? a:b;
//   for(i=2; i<=min; i++)
//   {
//     if(a%i==0 && b%i==0)
//     {
//       cout << a << " and " << b << " are not co-prime." << endl;
//       break;
//     }
//   }
//   if(i == min + 1)
//     cout << a << " and " << b << " are co-prime." << endl;
//   return 0;
// }


//to print the fibonacci number Nth term
// #include <iostream>
// using namespace std;
// int main() {
//     int a=0, b=1,c,n;
//     cout << "Enter the Nth term: ";
//     cin >> n;
//     cout << "Fibonacci Series: " << a << ", " << b;
//     for(int i=2; i<=n; i++) {
//         c = a + b;
//         cout << "\t" << c;
//         a = b;
//         b = c;
//     }
//     return 0;
// }

// To print the nth term of the fibonacci series using loop
// #include <iostream>
// using namespace std;
// int main() {
//     int n, a = 0, b = 1, c;
//     cout << "Enter the term number (n): ";
//     cin >> n;

//     if (n == 1) {
//         cout << "The " << n << "th term of the Fibonacci series is: " << a << endl;
//     } else if (n == 2) {
//         cout << "The " << n << "th term of the Fibonacci series is: " << b << endl;
//     } else {
//         for (int i = 3; i <= n; i++) {
//             c = a + b; // Next term is the sum of the previous two terms
//             a = b;     // Move to the next term
//             b = c;     // Move to the next term
//         }
//         cout << "The " << n << "th term of the Fibonacci series is: " << c << endl;
//     }

//     return 0;
// }


//q.1)pattern problem
// #include <iostream>
// using namespace std;
// int main() {
//     int i,j;
//     for(i=1; i<=5; i++) {
//         for(j=1; j<=i; j++) {
//             cout << "* ";
//         }
//         cout << endl;
//     }
//     return 0;
// }


//q.2)
// #include <iostream>
// using namespace std;
// int main() {
//     int i,j;

//           for(i=0; i<=5; i+=5) {   

//           for(j=1; j<=i; j++) {

//           cout << " * ";
//         }
//         cout << endl;
//     }
    
//     return 0;
// }


//q.3)
// #include <iostream>
// using namespace std;
// int main() {
//     int i,j;
//     for(i=1; i<=5; i++) {
//         for(j=5; j>=i; j--) {
//             cout << "* ";
//         }
//         cout << endl;
//     }
//     return 0;
// }


// #include <iostream>
// using namespace std;
// int main() {
//     int i,j;
//     for(i=5; i>=1; i--) {
//         for(j=1; j<=i; j++) {
//             cout << "* ";
//         }
//         cout << endl;
//     }
//     return 0;
// }

// #include <iostream>
// using namespace std;
// int main() {
//     int i,j,k;
//     for(i=1; i<=5; i++) {

//         for(j=1; j<i; j++) {
//             cout << " ";
//         }
//         for(k=5; k>=i; k--) {
//             cout << "*";
//         }
     
//         cout << endl;
//     }

//     return 0;
// }



// #include <iostream>
// using namespace std;
// int main() {
//     int i, j;
//     for (i = 1; i <= 5; i++) {
//         for (j = 1; j <= i; j++) {
//             cout <<  i ;
//         }
//         cout << endl;
//     }
//     return 0;
// }


// #include <iostream>
// using namespace std;
// int main() {
//     int i, j;
//     for (i = 1; i <= 5; i++) {
//         for (j = 1; j <= i; j++) {
//             cout <<  j ;
//         }
//         cout << endl;
//     }
//     return 0;
// }




// #include <iostream>
// using namespace std;
// int main() {
//     char i, j;
//     for (i = 65; i <= 69; i++) {
//         for (j = 65; j <= i; j++) {
//             cout <<  j;
//         }
//         cout << endl;
//     }
//     return 0;
// }




// #include <iostream>
// using namespace std;
// int main() {
//     char i, j;
//     for (i = 65; i <= 69; i++) {
//         for (j = 69; j >= i; j--) {
//             cout <<  i;
//         }
//         cout << endl;
//     }
//     return 0;
// }


// #include <iostream>
// using namespace std;
// int main() {
//     int i,j,k;

//     for(i=65; i<=69; i++) {

//         for(j=65; j<i; j++) {

//             cout << " ";
//         }
//         for(k=69; k>=i; k--) {

//           cout <<(char)k;
//         }
     
//         cout << endl;
//     }

//     return 0;
// }


// #include <iostream>
// using namespace std;
// int main() {
//     char i, j;
//     for (i = 65; i <= 69; i++) {
//         for (j = 69; j >= i; j--) {
//             cout <<  (char)j;
//         }

//         cout << endl;

//     }

//     return 0;
// }



// #include <iostream>
// using namespace std;
// int main() {
//     char i, j;
//     for (i = 1; i <= 4; i++) {

//         for (j = 1; j <= 7; j++) {
//           if (j>=5-i  && j<=3+i) {
//              cout << "*";
//           }
//           else
//           {
//             cout << " ";
//           }
          
//         }

//           cout << endl;
//     }


//     return 0;
// }








// #include <iostream>
// using namespace std;
// int main() {
//     int i,j,k;
//     for(i=1; i<=5; i++) {

//         for(j=5; j>=i; j--) {
//             cout << " ";
//         }
//         for(k=1; k<=i; k++) {
//             cout << " * ";
//         }
     
//         cout << endl;
//     }

//     return 0;
// }




