// #include<iostream>
// using namespace std;
// int main(){
//     int i,j,k;
//     for(i=1;i<=5;i++){
//         //spaces
//         for(j=1;j<i;j++){
//             cout<<" ";
//         }
//         //stars
//         for(k=5;k>=i;k--){
//             cout<<"*";
//         }
//         cout<<endl;
//     }
//     return 0;
// }


// #include<iostream>
// using namespace std;
// int main(){
//     int i,j;
//     for(i=1;i<=4;i++){
//         for(j=1;j<=7;j++){
//             if(j>=5-i && j<=3+i){
//                 cout<<"*";
//             }
//             else{
//                 cout<<" ";
//             }
            
//         }
//         cout<<endl;
//     }
//     return 0;
// }


// #include<iostream>
// using namespace std;
// int main(){
//     int i,j,k;
//     for(i=1;i<=5;i++){
//         for(j=9;j>i;j--){
//             cout<<" ";
//         }
//         for(k=1;k<=i;k++){
//             cout<<" * ";
//         }
//         cout<<endl;
//     }
//     return 0;
// }

// #include<iostream>
// using namespace std;
// int main(){
//     int i,j;
//     for(i=1;i<=5;i++){
//         for(j=1;j<=9;j++){
//           if(i==1 && j==5 || i==2 && (j==4 || j==6) || i==3 && (j==3 || j==7) || i==4 && (j==2 || j==8) || i==5 && (j==1 || j==9)){
//               cout<<"*";
//           }
//           else{
//               cout<<" ";
//           }
          
//         }
//         cout<<endl;

//     }
//     return 0;
// }




// #include<iostream>
// using namespace std;
// int main(){
//     int i,j;
//     for(i=1;i<=5;i++){
//         for(j=1;j<=5;j++){
//           if(i==1 ||  i==5 || j==1 || j==5) {
//               cout<<"*";
//           }
//           else{
//               cout<<" ";
//           }
          
//         }
//         cout<<endl;

//     }
//     return 0;
// }



// #include<iostream>
// using namespace std;

// int main(){
//     int i,j;
//     for(i=1;i<=5;i++){
//         for(j=1;j<=5;j++){
//             if(i==j || i+j==6){
//                 cout<<"*";
//             }
//             else{
//                 cout<<" ";
//             }
//         }
//         cout<<endl;
//     }
//     return 0;
// }



// #include<iostream>
// using namespace std;

// int main(){
//     int i,j,n=5;
//     for(i=1;i<=n;i++){
//         for(j=1;j<=n;j++){
//             if(i==j || i+j==n+1){
//                 cout<<"*";
//             }
//             else{
//                 cout<<" ";
//             }
//         }
//         cout<<endl;
//     }
//     return 0;
// }

// #include<iostream> 
// using namespace std; 
// int main(){ 
//     int i,j,n=5; 
//     for(i=1;i<=n;i++)
//     { for(j=1;j<=n;j++)
//         { if(i==j || i+j==n+1)
//             { cout<<"*"; } 
//         else
// 

//         { cout<<" "; } 
//     } cout<<endl; }
//      return 0; }



// #include<iostream>
// using namespace std;
// int main(){
//     char i,j;
//     for(i=65;i<=72;i++){
//         for(j=65;j<=i;j++){
//             cout<<(char)(i);
//         }
//         cout<<endl;
//     }
//     return 0;
// }



// #include<iostream>
// using namespace std;
// int main(){
//     char i,j,count=1;
//     for(i=65;i<=72;i++){
//         for(j=65;j<=i;j++){
//             cout<<(char)(i);
//             count++;
//         }
//         cout<<endl;
//     }
//     return 0;
// }



// #include<iostream>
// using namespace std;

// int main() {
//     int count = 1,i,j;   // ASCII value of 'A'

//     for(int i = 1; i <=5; i++) {
//         for(int j = 1; j <= i; j++) {
//             cout << (int)count << " ";
//             count++;   // move to next character
//         }
//         cout << endl;
//     }

//     return 0;
// }



// #include<iostream>
// using namespace std;

// int main() {
//     int count = 65;   // ASCII value of 'A'

//     for(int i = 1; i <= 4; i++) {
//         for(int j = 1; j <= i; j++) {
//             cout << (char)count << " ";
//             count++;   // move to next character
//         }
//         cout << endl;
//     }

//     return 0;
// }


// #include<iostream>
// using namespace std;

// int main() {
//     int n = 5;

//     for(int i = 1; i <= n; i++) {
//         for(int j = 1; j <= n; j++) {

//             if(i == 1 || i == n || i + j == n + 1) {
//                 cout << "*";
//             }
//             else {
//                 cout << " ";
//             }
//         }
//         cout << endl;
//     }

//     return 0;
// }





// #include<iostream>
// using namespace std;

// int main() {

//     for(int i = 1; i <= 5; i++) {
//         for(int j = 1; j <= 5; j++) {

//             if( (j == 1 || j == 5) && i != 1   // left & right column
//                 || (i == 1 && j > 1 && j < 5) // top row
//                 || (i == 3) )                 // middle row
//             {
//                 cout << "*";
//             }
//             else {
//                 cout << " ";
//             }

//         }
//         cout << endl;
//     }

//     return 0;
// }

//Diamond pattern

// #include <iostream>
// using namespace std;

// int main() {

//     int i,j;


//     //upper half

//     for( i = 1; i <= 4; i++) {

//         for( j = 1; j <= 4 - i; j++) {
//             cout << " ";
//         }

//         for( j = 1; j <= 2*i - 1; j++) {
//             cout << "*";
//         }

//         cout << endl;
//     }


//     //lower half
//     for( i = 4-1; i >= 1; i--) {

//         for( j = 1; j <= 4 - i; j++) {
//             cout << " ";
//         }

//         for( j = 1; j <= 2*i - 1; j++) {
//             cout << "*";
//         }

//         cout << endl;
//     }
//     return 0;
// }




// #include <iostream>
// using namespace std;

// int main() {

//     int i,j;


//     //lower half

//     for( i = 4; i >= 1; i--) {

//         for( j = 1; j <= 4 - i; j++) {
//             cout << " ";
//         }

//         for( j = 1; j <= 2*i - 1; j++) {
//             cout << "*";
//         }

//         cout << endl;
//     }


//     //upper half
//     for( i = 2; i <= 4; i++) {

//         for( j = 1; j <= 4 - i; j++) {
//             cout << " ";
//         }

//         for( j = 1; j <= 2*i - 1; j++) {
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

//     // Upper half
//     for(i = 1; i <= 4; i++) {

//         for(j = 1; j <= i; j++) {
//             cout << "*";
//         }

//         cout << endl;
//     }

//     // Lower half
//     for(i = 3; i >= 1; i--) {

//         for(j = 1; j <= i; j++) {
//             cout << "*";
//         }

//         cout << endl;
//     }

//     return 0;
// }




// #include <iostream>
// using namespace std;

// int main() {

//     int i, j, k;

//     // Upper half
//     for(i = 1; i <= 4; i++) {

//         for(j = 1; j <= 4-i; j++) {
//             cout << " ";
//         }
//          for(k = 1; k <= i; k++) {
//        cout << "*";
//     }
//         cout << endl;
//    }

//      for(i = 3; i >= 1; i--) {

//         for(j = 1; j <= 4-i; j++) {
//             cout << " ";
//         }
//          for(k = 1; k <= i; k++) {
//        cout << "*";
//     }
//         cout << endl;
//    }


// return 0;
// }


// #include <iostream>
// using namespace std;

// int main() {

//     int n = 4;

//     // Upper part
//     for(int i = 1; i <= n; i++) {

//         for(int j = 1; j <= i; j++)
//             cout << "*";

//         for(int j = 1; j <= 2*(n-i); j++)
//             cout << " ";

//         for(int j = 1; j <= i; j++)
//             cout << "*";

//         cout << endl;
//     }

//     // Lower part
//     for(int i = n; i >= 1; i--) {

//         for(int j = 1; j <= i; j++)
//             cout << "*";

//         for(int j = 1; j <= 2*(n-i); j++)
//             cout << " ";

//         for(int j = 1; j <= i; j++)
//             cout << "*";

//         cout << endl;
//     }

//     return 0;
// }




//  #include <iostream>
// using namespace std;

// int main() {

//     int i, j,k;

//     // Upper half
//     for(i = 1; i <= 4; i++) {

//         for(j = 1; j <= i; j++) {
//             cout << "*";
//         }

//         cout << endl;
//     }
    

//     // Lower half
//     for(i = 1; i <= 4; i++) {

//         for(j = 1; j <=4-i; j++) {
//             cout << " ";  //spaces
//         }

//             for(k=1;k<=i;k++)
//         {
//              cout << "*"; 

//         }

//         cout << endl;
//     }


//     return 0;
// }



#include <iostream>
using namespace std;

int main() {
    int n = 5;

    // Upper half
    for(int i = 1; i <= n; i++) {
        for(int j = 1; j <= i; j++) {
            cout << "*";
        }
        cout << endl;
    }

    // Lower half
    for(int i = n-1; i >= 1; i--) {
        for(int j = 1; j <= i; j++) {
            cout << "*";
        }
        cout << endl;
    }

    return 0;
}