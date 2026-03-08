// #include <iostream>
// #include <cmath>
// #include <string>
// #include <iomanip>
// using namespace std;
//  int main(){
//     int a,b;
//     string opr;
//     cout<<"Please enter two digits";
//     cin>>a>>b;
//     cout<<"please choose the operation Add/Subtract/Multiply/Divide/Exponent/Remainder "<<endl;
//     cin>>opr;
//     if(opr=="Add"){
//         cout<<a+b;

//     }
//     else if(opr=="Subtract"){
//         cout<<a-b;
//     }
//     else if(opr=="Multiply"){
//         cout<<a*b;
//     }
//     else if(opr=="Divide"){
//         cout<<a/b;
//     }
//     else if(opr=="Exponent"){
//         cout<<pow(a,b);
//     }
//     else if(opr=="Remainder"){
//         cout<<a%b;

//     }
//     else{
//         cout<<"Please choose exactly  from the optional operations";
//     }
//     return 0;
// }
// int glo=6;
// void sum(){
//     int a;
//     cout<<glo;
// }
// int main(){
//     int glo=9;
//     glo=78;
//     int a;
//     bool d=true;
//     sum();
//     cout<<"glo is"<<glo;
//     cout<<"glo is"<<::glo;
// }
//  ...............THESE ARE REFERENCE VARIABLES................
// int main(){
// int a= 24;
// int &princu=a;

// cout<<"The value of a is"<<a<<endl;
// cout<<"The value of princu is"<<princu<<endl;

// }
//.............THIS IS TYPECASTING...............................
// int main(){
//     int a=30.46;
//     cout<<"The value of a is"<<int(a);
// }
//.............CONSTANT..........
// int main(){
//     const int a=14;
//     cout<<"The value of a"<<a<<endl;
//     a=45;
//     cout<<"The value of a"<<a;
    

// }
// ..............MANIPULATORS IN C++.................
// int main(){
//     int a =7,b=34,c=1726;
//     cout<<"the value of a"<<setw(4)<<a<<endl;
//     cout<<"the value of b"<<setw(4)<<b<<endl;
//     cout<<"the value of c"<<setw(4)<<c<<endl;
// }

// ........  Control Sturcutures .......................
// ............IF ELSE LADDER ..........................
    // #include <iostream>
    // #include <string>
    // using namespace std;
    // int main(){
    //    string str ;
    //     cout<<"Enter your religion's first two letters";
    //     cin>>str;
    //     if(str=="hi" || str=="Hi"){
    //         cout<<"Hindu i see , om namah shivay , ji";
    //     }            
    //     else if(str=="is"||str=="Is"){
    //         cout<<"Islamic,I see , be secular";
    //     }
    //     else if(str=="si" || str=="Si"){
    //         cout<<"Sardar ji, Balle Balle";  

    //     }    
    //     else{
    //         cout<<"Maybe you are a christian";
    //     }
    // } 
    //.........CHALLENGE NUMBER 1 BY HARRY............
//    # include<iostream>
//    using namespace std;
//    int main(){
//     int i=1;
//     do{
//         cout<<6<<"x"<<i<<"="<<6*i<<endl;
//         i++;
//     }while(i<=10);
//    }
// #include<iostream>
// using namespace std;
// int main(){
//     int a=3;
//     int* b=&a;
//     cout<<"The value of b is: "<<*b<<endl;
//     cout<<"The address of a is: "<<&a<<endl;
//     cout<<"The address of a is: "<<b<<endl;
    
//     return 0;
// }
//..............POINTERS IN C++.....................
// #include <iostream>
// using namespace std;
// int main(){
//     int a=4;
//     int* b=&a;
//     int** c=&b;
//     int*** d=&c;
//     cout<<"The address of a is: "<<&a<<endl;
//     cout<<"The value of a is: "<<*b<<endl;
//     cout<<"The value of a is: "<<**c<<endl;
//     cout<<"The address of a is: "<<b<<endl;
//     cout<<"The address of a is: "<<b<<endl;
//     cout<<"the address of b is: "<<c<<endl;
//     cout<<"the value of c is: "<<*c<<endl;
//     cout<<"The value at ( value at (c)) is "<<**c<<endl;
//     cout<<"The ADDRESS OF C IS"<<d;

//     return 0;
// }
// #include<iostream>
// using namespace std;
// int main(){
//     int num=100;
//     cout<<"The original number is: "<<num<<endl;
//     int* p=&num;
//     int** pp=&p;
//     **pp=*p-50;
//     cout<<"The value of number is now"<<**pp;
//     return 0;
// }
// ................POINTER ARITHMEITC.....................
// #include<iostream>
// using namespace std;
// int main(){
//     int i;
//     int arr[]={1,2,3,4,5,6};
//     int* ptr=arr;
//     cout<<"The value of *ptr would be : "<<*ptr<<endl;
//     cout<<"The value of *(ptr+1) would be : "<<*(ptr+1)<<endl;
//     cout<<"The value of *(ptr+2) would be : "<<*(ptr+2)<<endl;
//     cout<<"The value of *(ptr+3) would be : "<<*(ptr+3)<<endl;
//     cout<<"The value of *(ptr+4) would be : "<<*(ptr+4)<<endl;
//     cout<<"The value of *(ptr+5) would be : "<<*(ptr+5)<<endl;
//..............PRINTING AN ARRAY USIING LOOPS.................................
    // for(i=0;i<6;i++){
    //     cout<<arr[i]<<endl;
    // }
    // i=0;
    //  do{
    //     cout<<arr[i]<<endl;
    //     i++;
    // }while(i<6);
    // while(i<6){
    //     cout<<arr[i]<<endl;
    //     i++;
    // }
//     return 0;
// }
//.................STRUCTURE..............................
//....................STRUCTURE
// # include <iostream>
// using namespace std;
// typedef struct employee{
//     int id;
//     char favchar;
//     float salary;
// }ep;
// int main(){
//     ep harry;
//     harry.id=1;
//     harry.favchar='c';
//     harry.salary=120000;
//     cout<<"Harry's id is : "<<harry.id<<endl;
//     cout<<"Harry's favorite character is : "<<harry.favchar<<endl;
//     cout<<"Harry's salary is : "<<harry.salary<<endl;
//     return 0;
// }
//..............UNION............................
// #include<iostream>

// using namespace std;
// union emp
// {
//     int rice;
//     char car;
//     float pounds;
// };
// int main(){
//    union emp u;
//    u.pounds=34.6;
//    u.rice=2;
//    cout<<"u.rice is "<<u.rice<<endl;
   
//    cout<<"u.pounds is "<<u.pounds<<endl;
//     return 0;
// }
//........................ENUM......................
// #include <iostream>
// using namespace std;
// int main(){
//     enum Meal{breakfast,lunch,dinner};
//     Meal m1=lunch;
//     cout<<(m1==2);
//     return 0;
// }
//................Functions...............
// #include <iostream>
// using namespace std;
// int sum(int a , int b){
//     int c=a+b;
//     return c;
// }
// int main(){
//     int num1,num2;
//     cout<<"Enter the value of number 1"<<endl;
//     cin>>num1;
//     cout<<"Enter the value of number 2"<<endl;
//     cin>>num2;
//     cout<<"The sum of number1 and number2 "<<endl;
//     cout<<sum(num1,num2);
//     return 0;
// }
//...............FUNCTION PROTOYPING..................
// #include<iostream>
// using namespace std;
// int sum(int,int);
// int main(){
//     int num1,num2;
//     cout<<"Enter the value of number 1"<<endl;
//     cin>>num1;
//     cout<<"Enter the value of number 2"<<endl;
//     cin>>num2;
//     cout<<"The sum of number1 and number2 "<<endl;
//     cout<<sum(num1,num2);
   
    
//     return 0;
// }
// int sum(int a , int b){
//     int c=a+b;
//     return c;
// }
// #include<iostream>
// using namespace std;
// void g();
// int main(){
//     g();
//     return 0;
// }
// void g(){
//     cout<<"Hello world";
// }
// ............................CALL BY POINTER REFERENCE....................
// #include<iostream>
// using namespace std;
// void swap(int* a, int* b){
//     int temp;
//     temp=*a;
//     *a=*b;
//     *b=temp;
    
// }
// int main(){
//     int x=3,y=4;
//     cout<<"The values of x and y are  "<<x<<" and "<<y<<" respectively"<<endl;
//     swap(&x,&y);
//     cout<<"The values of x and y after swapping are "<<x<<" and "<<y<<" respectively"<<endl;

    
//     return 0;
// }
// ................................CALL BY REFERENCE VARIABLE........................
// #include<iostream>
// using namespace std;
// void swap (int &a, int &b) {
//     int temp; 
//     temp=a;
//     a=b;
//     b=temp;
// }

// int main(){
//     int x=3,y=4;
//     cout<<"value of x"<<x<<"value of y"<<y<<endl;
//     swap(x,y);
//     cout<<"swapped value of x"<<x<<"swapped value of y"<<y<<endl;
//     return 0;
// }
//.......................USE OF INLINE FUNCTIONS.........................
// #include<iostream>
// using namespace std;
// inline int product(int a , int b){
//     return a*b;
// }
// int main(){
//     int a=6,b=5;
//    cout<<"the product of a and b is "<<endl<<product(a,b);
//    cout<<"the product of a and b is "<<endl<<product(a,b);
//    cout<<"the product of a and b is "<<endl<<product(a,b);
//    cout<<"the product of a and b is "<<endl<<product(a,b);
//    cout<<"the product of a and b is "<<endl<<product(a,b);
//    cout<<"the product of a and b is "<<endl<<product(a,b);
//    cout<<"the product of a and b is "<<endl<<product(a,b);
//    cout<<"the product of a and b is "<<endl<<product(a,b);
//    cout<<"the product of a and b is "<<endl<<product(a,b);
//    cout<<"the product of a and b is "<<endl<<product(a,b);
//    cout<<"the product of a and b is "<<endl<<product(a,b);
//    cout<<"the product of a and b is "<<endl<<product(a,b);
//    cout<<"the product of a and b is "<<endl<<product(a,b);
//    cout<<"the product of a and b is "<<endl<<product(a,b);
//    cout<<"the product of a and b is "<<endl<<product(a,b);
//    cout<<"the product of a and b is "<<endl<<product(a,b);
//    cout<<"the product of a and b is "<<endl<<product(a,b);
//    cout<<"the product of a and b is "<<endl<<product(a,b);
//    cout<<"the product of a and b is "<<endl<<product(a,b);
//    cout<<"the product of a and b is "<<endl<<product(a,b);
//    cout<<"the product of a and b is "<<endl<<product(a,b);
//    cout<<"the product of a and b is "<<endl<<product(a,b);
    
//     return 0;
// }
//..........................STATIC VARIABLE..................................
// #include<iostream>
// using namespace std;
// int product(int a,int b){
//     static int c=0;
//     c=c+1;
//     return a*b+c;
// }
// int main(){
//     int a=1,b=2;
//     cout<<product(a,b)<<endl;
//     cout<<product(a,b)<<endl;
//     cout<<product(a,b)<<endl;
//     cout<<product(a,b)<<endl;
//     cout<<product(a,b)<<endl;
//     cout<<product(a,b)<<endl;
//     cout<<product(a,b)<<endl;
//     cout<<product(a,b)<<endl;
//     cout<<product(a,b)<<endl;
    
//     return 0;
// }
//.......................DEFAULT ARGUMENT......................
// #include<iostream>
// using namespace std;
// float moneyfinder(int money, float rate=2.01){
//     return money*rate;
// }
// int main(){
//     int money=10000;
    
//     cout<<"the total money after increment would be"<< moneyfinder(money);
    
//     return 0;
// }
//.....................RECURSIVE FUNCTIONS................................
// #include<iostream>
// using namespace std;
// int factorial(int n){
//     if(n==1 || n==0){
//         return 1;
//     }
//     return n*factorial(n-1);
// }
// int main(){
//     int num;
//     cout<<"Enter the number you wnat to find the factorial of: "<<endl;
//     cin>>num;
//     cout<<"The facrtorial of this number is"<<" "<<factorial(num);
     
//     return 0;
// }

// #include<iostream>
// using namespace std;
// int fib( int n ){
//     if(n<2){
//         return 1;
//     }
//     return fib(n-2)+fib(n-1);
// }
// int main(){
//     int pos;
//     cout<<"Enter a position in fibonacci sequence"<<endl;
//     cin>>pos;
//     cout<<"The term at this position in fibonacci sequence is "<<fib(pos);
    
//     return 0;
// }
//.........................FUNCTION OVERLOADING................................................................
// # include <iostream>
// using namespace std;
// int sum(int a, int b){
//     return a+b;
// }
// int sum(int a , int b,int c){
//     return a+b+c;
// }
// int main(){
//     int a=2,b=3,c=6;
//     cout<<"The sum of a and b is : "<<sum(a,b)<<endl;
//     cout<<"The sum of a,b and c is: "<<sum(a,b,c)<<endl;
//     return 0;
// }
// # include <iostream>
// using namespace std;
// int volume(double r,int h){
//     return (3.14*r*r*h);

// }
// int volume(int a){
//     return a*a*a;
// }
// int volume(int l, int b, int h){
//     return l*b*h;
// }
// int main(){
//     int edge=12,rad=4,height=5,l=2,b=7,h=9;
//     cout<<"The volume of cylinder is"<<volume(rad,height)<<endl;
//     cout<<"The volume of cube is"<<volume(edge)<<endl;
//     cout<<"The volume of cuboid is"<<volume(l,b,h)<<endl;
//     return 0;
// }
#include <iostream>
using namespace std;
int sum(int n){
    int i,summ=0;
    int num[n];
    cout<<"Enter the operands"<<endl;
    for(i=0;i<n;i++){
        cin>>num[i];
    }
    for(int i=0;i<n;i++){
        summ+=num[i];
    }
    return summ;
}
int product(int n){
    int i,productt=1;
    int num[n];
    cout<<"Enter the number of operands"<<endl;
    for(i=0;i<n;i++){
        cin>>num[i];

    }
    for(int i=0;i<n;i++){
        productt=productt*num[i];
    }
    return productt;
}
int division(int n){
    int i;
    int num[n];
    cout<<"Enter the number of operands"<<endl;
    for(i=0;i<n;i++){
        cin>>num[i];
    }
    int divisionn=num[0];
    for(int i=0;i<n;i++){
        divisionn=(divisionn/num[i+1]);
    }
    return divisionn;
}

int main(){
    int num;
    cout<<"Enter the number of operands :"<<endl;
    cin>>num;
    
    cout<<"The continued sum of these operands is :"<<sum(num);
    cout<<"The continued product of these operands is :"<<product(num);
    cout<<"The continued division of these operands is :"<<division(num);


    return 0;

}