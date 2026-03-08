//............................CLASSES AND OBJECTS.....................
// #include <iostream>
// #include <string>
// using namespace std;
// class Animal{
//     private:
//     char gender;
//     int age;
//     public:
//     string name;
//     int price;
//     void setdata(char gender1,int age1);
//     void getdata(){
//         cout<<"The gender of the animal is  "<<gender<<endl;
//         cout<<"The age of the animal is  "<<age<<endl;
//         cout<<"The name of the animal is  "<<name<<endl;
//         cout<<"The price of the animal is  "<<price<<endl;
//     }
// };
//     void Animal :: setdata(char gender1, int age1){
//         gender=gender1;
//         age=age1;

//     }

// int main(){
//     Animal Kangaroo;
//     Kangaroo.name="Kangaroo";
//     Kangaroo.price=20000;
//     Kangaroo.setdata('f',3);
//     Kangaroo.getdata();
//     return 0;

// }
//...................NESTING FUNCTIONS..............................
// #include<iostream>
// #include <string>
// using namespace std;

// class Binary{
//     private:
//     void chk_bin(void);
//     string s;
//     public:
//     void read(void);
//     void one_complement(void);
//     void display(void);

// };
// void Binary ::read(void)
// {
//     cout<<"Enter a binary number"<<endl;
//     cin>>s;
// }
// void Binary :: chk_bin(void){
//     for(int i=0;i<s.length();i++){
//         if(s.at(i)!='0' && s.at(i)!='1'){
//             cout<<"Not a correct binary number"<<endl;
//             exit(0);
//         }
//     }
// }
// void Binary ::  one_complement(void){
//     chk_bin();
//     for(int i=0;i<s.length();i++){
//         if(s.at(i)=='0'){
//             s.at(i)='1';
//         }
//         else{
//             s.at(i)='0';
//         }
//     }
// }
// void Binary ::  display(void){
//     for(int i=0;i<s.length();i++){
//         cout<<s.at(i);
//     }
//     cout<<endl;
// }
// int main(){
//     Binary b;
//     b.read();
//     b.display();
//     b.one_complement();
//     b.display();

//     return 0;
// }
// #include<iostream>
// # include <string>
// using namespace std;
// class Binary{
//     private:
//     string s;
//     void chk_bin(void);
//     public:
//     void read(void);
//     void one_complement(void);
//     void display(void);
// };
//     void Binary :: read(void){
//         cout<<"Enter a binary number"<<endl;
//         cin>>s;
//     }
//     void Binary :: chk_bin(void){
//         for ( int i=0;i<s.length();i++){
//             if(s.at(i)!='0' && s.at(i)!='1'){
//                 cout<<"Not a binary number"<<endl;
//                 exit(0);
//             }
//         }
//         cout<<"yes it is binary number"<<endl;

//     }
//     void Binary :: one_complement(void){
//         chk_bin();
//         for(int i=0;i<s.length();i++){
//             if(s.at(i)=='0'){
//                 s.at(i)='1';
//             }
//             else{
//                 s.at(i)='0';
//             }
//         }
//     }
//     void Binary :: display(void){
//         for(int i=0;i<s.length();i++){
//             cout<<s.at(i);
//     }
//         cout<<endl;
//     }

// int main(){
//     Binary b;
//     b.read();
//     b.display();
//     b.one_complement();
//     b.display();

//     return 0;
// }
// #include <iostream>
// #include <string>
// using namespace std;
// class na{
//     private:
//     string s;
//     void check_na(void);
//     public:
//     void read(void);
//     void rev_na(void);
//     void display(void);
// };
// void na :: read(void){
//     cout<<"Enter a 'na' string combination"<<endl;
//     cin>>s;
// }
// void na :: check_na(void){
//     for(int i=0; i<s.length();i++){
//         if(s.at(i)!='n' && s.at(i)!='a'){
//             cout<<"Not a 'na' string combination"<<endl;
//             exit(0);
//         }
//     }
//     cout<<"Yes it is a 'na' string combination"<<endl;
// }
// void na :: rev_na(void){
//     check_na();
//     for(int i=0; i<s.length();i++){
//         if(s.at(i)=='n'){
//             s.at(i)='a';
//         }
//         else{
//             s.at(i)='n';
//         }
// }
// }
// void na :: display(void){
//     for(int i=0; i<s.length();i++){
//         cout<<s.at(i);
// }
// }
// int main(){
//     na n;
//     n.read();
//     n.rev_na();
//     n.display();
//     return 0;

// }
//................USE OF ARRAYS IN C++...................
// #include <iostream>
// using namespace std;
// class Shop
// {
//     int price[100];
//     int item_id[100];
//     int a;
// public:

//     void set_price(void);
//     void display_price(void);
// };
// void Shop ::set_price(void)
// {
//     cout<<"Enter the number of items you have in this store : ";
//     cin>>a;
//     for(int z=0;z<a;z++){
//     cout << "Enter the item id" <<" of item number"<<z+1<< endl;
//     cin >> item_id[z];
//     cout << "Enter the price of the item number "<<z+1<< endl;
//     cin >> price[z];
//     }

// }
// void Shop ::display_price(void)
// {
//     for (int i = 0; i < a; i++)
//     {
//         cout << "The price of the item with id " << item_id[i] << "is " << price[i] << endl;
//     }
// }
// int main()
// {
//     Shop RetailStore;
//     Shop Canteen;
//     RetailStore.set_price();
//     RetailStore.display_price();
//     cout<<"Now , let us talk about the canteen"<<endl;
//     Canteen.set_price();
//     Canteen.display_price();
//     return 0;
// }
// #include <iostream>
// #include <string>
// using namespace std;
// class Marks{
//     string  name[10];
//     int markss[10];
//     int a;
//     public:
//     void set_marks(void);
//     void display_marks(void);

// };
// void  Marks :: set_marks(void){
//     cout<<"Enter the number of students you have in the class: ";
//     cin>>a;
//     for(int i=0;i<a;i++){
//         cout<<"Enter the name of the student no."<<i+1<<" :";
//         cin>>name[i];
//         cout<<"Enter the marks of the student no."<<i+1<<" :";
//         cin>>markss[i];
//     }

// }
// void Marks :: display_marks(void){
//     for(int i=0;i<a;i++){
//         cout<<"Marks of"<<" "<<name[i]<<" are"<<markss[i]<<endl;
//     }
// }
// int main(){
//     Marks c1;
//     c1.set_marks();
//     c1.display_marks();
//     return 0;
// }
// #include<iostream>
// using namespace std;
// class shop{
//     int item_id[100];
//     int price[100];
//     int counter;
//     public:
//     void init_counter(void){counter=0;}
//     void set_price(void);
//     void display_price(void);
//     };
//     void shop ::set_price(void){
//         cout<<"Enter the item id of item number "<<counter+1;
//         cin>>item_id[counter];
//         cout<<"Enter the price of item number "<<counter+1;
//         cin>>price[counter];
//         counter++;
//     }
//     void shop :: display_price(void){
//         for(int i=0;i<counter;i++){

//             cout<<"The price of item with id "<<item_id[i]<<" is "<<price[i]<<endl;
//         }
//     }

// int main(){

//     shop retail;
//     retail.init_counter();
//     retail.set_price();
//     retail.set_price();
//     retail.set_price();
//     retail.set_price();
//     retail.display_price();
//     return 0;
// }
//..........................STATIC VARIABLE.................
// #include<iostream>
// using namespace std;
// class shop{
//     static int count;
//     int marks;
//     public:
//     void set_marks(void){
//         cout<<"Enter the marks of student number  "<<count+1<<"  :"<<endl;
//         cin>>marks;
//         count++;
//     }
//     void display_marks(void){
//         cout<<"the marks of the student are :"<<marks<<endl;
//         cout<<"The value of counter is now :"<<count<<endl;

//     }
// };
// int shop :: count=0;
// int main(){
//     shop retail;
//     retail.set_marks();
//     retail.display_marks();
//     shop canteen;
//     shop amara;
//     canteen.set_marks();
//     canteen.display_marks();
//     amara.set_marks();
//     amara.display_marks();
//     return 0;
// }
//................ARRAY OF OBJECTS.................................
// #include <iostream>
// using namespace std;
// class Yoyo{
//     int salary;
//     int id;
//     public:
//     void set_id(void){
//         cout<<"Enter the yoyo code"<<endl;
//         cin>>id;
//     }
//     void get_id(void){
//         cout<<"Your yoyo code is :"<<id<<endl;
//     }
// };
// int main(){
//     Yoyo HoneySingh[4];
//     for(int i=0;i<4;i++){
//         HoneySingh[i].set_id();

//     }
//     for(int i=0;i<4;i++){
//         HoneySingh[i].get_id();
//     }
//     return 0;
// }
// #include <iostream>
// using namespace std;
// class Array{
//     int age;
//     public:
//     void setAge(void){
//         cin>>age;
//     }
//     void showAge(void){
//         cout<<age<<endl;
//     }

// };
// int main(){
//     Array ages[3];
//     cout<<"enter your age"<<endl;
//     for(int i=0;i<3;i++){
//         ages[i].setAge();
//     }
//     cout<<"The ages are :"<<endl;
//     for(int i=0;i<3;i++){
//         ages[i].showAge();
//     }

//     return 0;
// }
// #include<iostream>
// using namespace std;
// class complex{
//     int v1,v2,a,b;
//     public:
//     void setData(int a,int b){
//         v1=a;
//         v2=b;
//     }
//     void setdataSum(complex o1,complex o2){
//         v1=o1.v1+o2.v1;
//         v2=o1.v2+o2.v2;

//     }
//     void display(void){
//         cout<<"The complex number is :"<<v1<<"+"<<v2<<"i"<<endl;
//     }

// };
// int main(){
//     complex c1,c2,c3;
//     c1.setData(3,4);
//     c1.display();
//     c2.setData(4,2);
//     c2.display();
//     c3.setdataSum(c1,c2);
//     c3.display();
//     return 0;

// }
//...............................FRIEND FUNCTIONS...................

// #include<iostream>
// using namespace std;
// class complex{
//     int a,b;
//     friend complex setSum(complex o1,complex o2);
//     public:
//     void setComplex(int v1,int v2){
//         a=v1;
//         b=v2;
//     }
//     void display(){
//         cout<<"The complex number of this object is "<<a<<"+"<<b<<"i"<<endl;
//     }

// };
// complex setSum(complex o1,complex o2){
//     complex o3;
//     o3.setComplex((o1.a+o2.a),(o1.b+o2.b));
//     return o3;
// }
// int main(){
//     complex c1,c2,sum;
//     c1.setComplex(1,2);
//     c2.setComplex(4,7);
//     sum=setSum(c1,c2);
//     sum.display();

//     return 0;
// }
//...............................FRIEND CLASSES.......................................
// #include<iostream>
// using namespace std;
// class complex;
// class calculator{
//     public:
//     int add(int a, int b){
//         return (a+b);
//     }
//     int sumRealComplex(complex,complex);
//     int sumCompComplex(complex,complex);

// };
// class complex{
//     int a,b;
//     friend class calculator;
//     public:
//     void setComplex(int v1,int v2){
//         a=v1;
//         b=v2;
//     }
//     void display(){
//         cout<<"The complex number of this object is "<<a<<"+"<<b<<"i"<<endl;
//     }

// };
// int calculator::sumRealComplex(complex o1,complex o2){
//     return (o1.a+o2.a);
// }
// int calculator::sumCompComplex(complex o1,complex o2){
//     return (o1.b+o2.b);
// }
// int main(){
//     complex c1,c2;
//     calculator calc;
//     c1.setComplex(1,2);
//     c2.setComplex(4,7);
//     int res= calc.sumRealComplex(c1,c2);
//     int resc=calc.sumCompComplex(c1,c2);
//     cout<<res<<endl;
//     cout<<resc;
//     return 0;
// }
//........................MORE ON FRIEND FUNCTIONS..........................
// #include<iostream>
// using namespace std;
// class Y;
// class X{
//     int val;
//     public:
//     void setValue(int a){
//         val=a;
//     }
//     friend void add(X,Y);

// };
// class Y{
//     int num;
//     public:
//     void setValue(int a){
//         num=a;
//     }
//     friend void add(X,Y);
// };
// void add(X o1,Y o2){
//     cout<<o1.val+o2.num;
// }
// int main(){
//     X c1;
//     Y c2;
//     c1.setValue(4);
//     c2.setValue(6);
//     cout<<"The value of the sum of the data values of these two objects would be :";
//     add(c1,c2);

//     return 0;
// }
// #include <iostream>
// using namespace std;
// class y;
// class x{
//     int val1;
//     public:
//     void setValue(int a){
//         val1=a;
//     }
//     void display(void){
//         cout<<val1<<endl;
//     }
//     friend void exchange(x&,y&);
// };
// class y{
//     int val2;
//     public:
//     void setValue(int a){
//         val2=a;
//     }
//     void display(void){
//         cout<<val2<<endl;
//     }
//     friend void exchange(x&,y&);
// };
//  void exchange(x &o1 ,y &o2){
//     int temp=o1.val1;
//     o1.val1=o2.val2;
//     o2.val2=temp;
//  }
// int main(){
//     x cone;
//     y ctwo;
//     cone.setValue(9);
//     cout<<"the value inside object 1 before swapping:";
//     cone.display();

//     ctwo.setValue(17);
//     cout<<"the value inside object 2 before swapping:";
//     ctwo.display();

//     exchange(cone,ctwo);
//     cout<<"The value inside object 1 after swapping";
//     cone.display();
//     cout<<"The value inside object 2 after swapping";
//     ctwo.display();

//     return 0;
// }
//..........................CODE FOR PERSONAL USE........................

// #include<iostream>
// using namespace std;
// int main(){
//     int c;
//     int d;
//     cout<<"Enter the number of lectures for dsa and cpp respectively "<<endl;
//     cin>>c>>d;
//     int dsa=(124/c);
//     int cpp=(46/d);
//     int totalDays;
//     if(dsa>cpp){
//         totalDays=cpp+((dsa-cpp)/2);
//     }
//     else{
//         totalDays=cpp;
//     }

//     cout<<"The number of days for dsa would be :"<<dsa<<endl;
//     cout<<"The number of days for cpp would be :"<<cpp<<endl;
//     cout<<"The total number of days would be :"<<totalDays<<endl;
//     return 0;
// }
//.............................CONSTRUCTORS IN C++..................

// #include <iostream>
// using namespace std;
// class Complex{
//     int a,b;
//     public:
//     void printNum(void){
//         cout<<a<<"+"<<b<<"i"<<endl;
//     }
//     Complex(void);
// };
// Complex :: Complex(void){
//     a=4;
//     b=5;
//     //cout<<a<<"+"<<b<<"i"<<endl;
// }
// int main(){
//     Complex c1;
//     c1.printNum();

//     return 0;
// }
//.......................PARAMETERIZED CONSTRUCTOR...........................

// #include <iostream>
// using namespace std;
// class complex{
//     int a,b;
//     public:
//     void printnum(void){
//         cout<<a<<"+"<<b<<"i"<<endl;
//     }
//     complex(int,int);
// };
// complex::complex(int v1, int v2){
//     a=v1;
//     b=v2;
// }
// int main(){

//     complex c1(3,4);
//     complex c2=complex(7,18);

//     c1.printnum();
//     c2.printnum();
// }

// #include <iostream>
// #include <cmath>
// using namespace std;
// class point{
//     double x,y;
//     public:
//     point(double,double);
//     void displayPoint(void){
//         cout<<"("<<x<<","<<y<<")"<<endl;
//     }
//     friend double diff(point, point);
// };
//     double diff(point p1,point p2){
//         double z=(p1.x-p2.x)*(p1.x-p2.x);
//         double e=(p1.y-p2.y)*(p1.y-p2.y);
//         double dist=sqrt(z+e);
//         return dist;
//     }
// point :: point(double a,double b){
//     x=a;
//     y=b;
// }
// int main(){
//     point p(1,0);
//     point q(70,0);
//     p.displayPoint();
//     q.displayPoint();
//     cout<<"The distance between these points is :"<<diff(p,q)<<endl;

//     return 0;
// }
//.........................CONSTRUCTOR OVERLOADING...........................
// #include <iostream>
// #include <cmath>
// using namespace std;
// class point{
//     double x,y;
//     public:
//     point(double a,double b){
//         x=a;
//         y=b;
//     }
//     point(double a){
//         x=a;
//         y=0;
//     }
//     point(void){
//         x=0;
//         y=0;
//     }
//     void displayPoint(void){
//         cout<<"("<<x<<","<<y<<")"<<endl;
//     }
//     friend double diff(point, point);
// };
//     double diff(point p1,point p2){
//         double z=(p1.x-p2.x)*(p1.x-p2.x);
//         double e=(p1.y-p2.y)*(p1.y-p2.y);
//         double dist=sqrt(z+e);
//         return dist;
//     }

// int main(){
//     point p(1);
//     point q(70,0);
//     point r;
//     p.displayPoint();
//     q.displayPoint();
//     r.displayPoint();

//     return 0;
// }
//...........................DEFAULT ARGUMENTS FOR CONSTRUCTORS..............................
// #include <iostream>
// using namespace std;
// class point{
//     int x,y,z;
//     public:
//     point(int a,int b=9, int c=16){
//         x=a;
//         y=b;
//         z=c;
//     }
//     void displayPoint(void){
//         cout<<"("<<x<<","<<y<<","<<z<<")"<<endl;
//     }

// };
// int main(){
//     point p(1);
//     point q(7,2);
//     point r(7,2,56);
//     p.displayPoint();
//     q.displayPoint();
//     r.displayPoint();

//     return 0;
// }
//...................DEFAULT ARGUMENT IN CONSTRUCTOR.............................
// #include <iostream>
// using namespace std;
// class point{
//     int x,y,z;
//     public:
//     point(int a,int b=8,int c=9){
//         x=a;
//         y=b;
//         z=c;
//     }

//     void display(void){
//         cout<<"("<<x<<","<<y<<","<<z<<")"<<endl;
//     }
// };
// int main(){
//     point p(4,7,3);
//     point q(3,8);
//     point r(9);
//     p.display();
//     q.display();
//     r.display();
//     return 0;
// }
//......................DYNAMIC INITIALIZATION OF OBJECTS USING CONSTRUCTORS.....................

// #include <iostream>
// using namespace std;
// class BankDeposit{
//     int principal;
//     int years;
//     float interestRate;
//     float returnValue;
//     public:
//     BankDeposit(){}
//     BankDeposit(int p,int y,float r);
//     BankDeposit(int p,int y, int r);
//     void show();
// };
// BankDeposit:: BankDeposit(int p, int y,float r){
//     principal=p;
//     years=y;
//     interestRate=r;
//     returnValue=principal;
//     for(int i=0;i<years;i++){
//         returnValue=returnValue*(1+interestRate);
//     }
// }
// BankDeposit:: BankDeposit(int p, int y,int r){
//     principal=p;
//     years=y;
//     interestRate=float(r)/100;
//     returnValue=principal;
//     for(int i=0;i<years;i++){
//         returnValue=returnValue*(1+interestRate);
//     }
// }
// void BankDeposit :: show(){
//     cout<<"For principal amount ,"<<principal<<"The return value in "<<years<<" years is "<<returnValue<<endl;
// }
// int main(){
//     BankDeposit bd1,bd2,bd3;
//     int p,y;
//     float r;
//     int R;

//     cout<<"Enter the value of p,y and r "<<endl;
//     cin>>p>>y>>r;
//     bd1= BankDeposit (p,y,r);
//     bd1.show();
//     cout<<"Enter the value of p,y and r "<<endl;
//     bd2=BankDeposit(p,y,r);
//     cin>>p>>y>>r;
//     bd2.show();
//     bd3.show();

// }
//.......................COPY CONSTRUCTOR................................
// #include <iostream>
// using namespace std;
// class point{
//     int x,y;
//     public:
//     point(point &obj){
//         x=obj.x;
//         y=obj.y;
//     }
//     point(int a){
//         x=a;
//         y=0;
//     }
//     point(int a,int b){
//         x=a;
//         y=b;
//     }
//     void show(void){
//         cout<<"("<<x<<","<<y<<")"<<endl;
//     }

// };
// int main(){

//     point p(1);
//     point p1(p);

//     p.show();
//     p1.show();

//     return 0;
// }
//...........................DESTRUCTOR....................................
// #include <iostream>
// using namespace std;
// int count=0;
// class num{
//     int obj_id;
//     public:
//     num(){
//         count++;
//         obj_id=count;
//         cout<<"This is when the constructor is called for object no."<<obj_id<<endl;
//     }
//     ~num(){

//         cout<<"This is when the destructor is called for object no."<<obj_id<<endl;
//         count--;
//     }
// };
// int main(){
//     num n1;
//     {
//     num n2,n3;
//     }

//     return 0;
// }
//.....................................INHERITANCE.............................
// #include <iostream>
// using namespace std;
// class base{
//     int salary=900;
//     int id;
//     public:
//     base(int inpId){
//         id= inpId;

//     }
//     base(){}
//     void show(void){
//         cout<<"The id and salary of this employee are: "<<endl;
//         cout<<id<<endl;
//         cout<<salary<<endl;
//     }
// };
// class programmer : public base{
//     int code =90;
//     public :
//     using base :: base;
//     void showw(void){
//         cout<<code<<endl;
//     }

// };
// int main(){
//     base b1(4);
//     programmer b2(8);

//     b1.show();
//     b2.show();
//     b2.showw();
//     return 0;
// }
//..........................SINGLE INHERITENCE..............
// #include<iostream>
// using namespace std;
// class base{
//     int data1;
//     public:
//     int data2;
//     void setData(void){
//         data1=10;
//         data2=20;
//     }
//     int getData(void){
//         return data1;
//     }

// };
// class derived : public base{
//     int data3;
//     public:
//     void process(){
//         data3=data2*getData();
//     }
//     void show(){
//         cout<<"The value of data 1 is :"<<getData()<<endl;
//         cout<<"The value of data 2 is :"<<data2<<endl;
//         cout<<"The value of data 3 is :"<<data3<<endl;

//     }
// };
// int main(){
//     derived der;
//     der.setData();
//     der.process();
//     der.show();

//     return 0;
// }
//...............................WHAT IF WE INHERITED PRIVATELY.........................
// #include <iostream>
// using namespace std;
// class base
// {
//     int data1;

// public:
//     int data2;
//     void setData(void)
//     {
//         data1 = 10;
//         data2 = 20;
//     }
//     int getData(void)
//     {
//         return data1;
//     }
// };
// class derived : private base
// {
//     int data3;

// public:
//     void process()
//     {
//         setData();
//         data3 = data2 * getData();
//     }
//     void show()
//     {
//         cout << "The value of data 1 is :" << getData() << endl;
//         cout << "The value of data 2 is :" << data2 << endl;
//         cout << "The value of data 3 is :" << data3 << endl;
//     }
// };
// int main()
// {
//     derived der;
//     // Now you cannot directly call the function SetData in the main function as it is a private member of the derived class
//     //  But you can access it through a public member of the derived class
//     der.process();
//     der.show();

//     return 0;
// }
//............................PROTECTED ACCESS SPECIFIER.....................................
// #include<iostream>
// using namespace std;
// class base{
//     protected:
//         int a;
//     private :
//         int b;

// };
// class derived:protected base{

// };
// int main(){
//     base b;
//     derived d;
//     return 0;
// }
//.......................MULTILEVEL INHERITANCE...........................
// #include <iostream>
// using namespace std;
// class Student
// {
// protected:
//     int roll_no;

// public:
//     void set_roll_no(int a)
//     {
//         roll_no = a;
//     }
//     void get_roll_no(void)
//     {
//         cout << "The roll number of the student is :" << roll_no << endl;
//     }
// };
// class Exam : public Student
// {
// protected:
//     float maths;
//     float physics;

// public:
//     void set_marks(float a, float b)
//     {
//         maths = a;
//         physics = b;
//     }
//     void get_marks(void)
//     {
//         cout << "The marks of student in maths are :" << maths << endl;
//         cout << "The marks of student in physics are :" << physics << endl;
//     }
// };
// class Result : public Exam
// {
// public:
//     void display()
//     {
//         get_roll_no();
//         get_marks();
//         cout << "The percentage if this student is :" << (maths + physics) / 2 << "%" << endl;
//     }
// };
// int main()
// {
//     Result Anushka;
//     Anushka.set_roll_no(10866);
//     Anushka.set_marks(100.0, 92.0);
//     Anushka.display();

//     return 0;
// }
//...............................MULTIPLE INHERITANCE ....................................................
// #include<iostream>
// using namespace std ;
// class Base1{
//     protected:
//     int base1;
//     public:
//     void set_base1(int a){
//         base1=a;
//     }
// };
// class Base2{
//     protected:
//     int base2;
//     public:
//     void set_base2(int a){
//         base2=a;
//     }
// };
// class Base3{
//     protected:
//     int base3;
//     public:
//     void set_base3(int a){
//         base3=a;
//     }
// };
// class derived : public Base1,public Base2,public Base3{
//     public:
//     void show(){
//         cout<<"The value of first number is :"<<base1<<endl;
//         cout<<"The value of second number is :"<<base2<<endl;
//         cout<<"The value of third number is :"<<base3<<endl;
//         cout<<"The sum of these numbers is :"<<base1+base2+base3<<endl;
//     }
// };
// int main(){
//     derived d;
//     d.set_base1(45);
//     d.set_base2(13);
//     d.set_base3(23);
//     d.show();

//     return 0;
// }
//.............................EXERCISE ON INHERITANCE...............
//.............................HYBRID....CALCULATOR.........................................
// #include <iostream>
// #include <cmath>
// #include <string>
// using namespace std ;
// class SimpleCalculator
// {
// protected:
//     int inp1, inp2;
//     string opr;

// public:
//     void take_2_inputs(void)
//     {
//         cout << "Enter number 1 :";
//         cin >> inp1;
//         cout << "Enter number 2 :";
//         cin >> inp2;
//         cout<<"For simple calculator,"<<endl<<"use following keys for corresponding operations :"<<endl<<"a for addition , s for subtraction , m for multiplication and d for division (not case sensitive) "<<endl;
//         cout<<"Enter the operation key :"<<endl;
//         cin>>opr;
//     }
//     void apply_simple_operation()
//     {
        
//         if (opr == "A" || opr == "a")
//         {
//             cout<<inp1 + inp2<<endl;
//         }
//         else if (opr == "S" || opr == "s")
//         {
           
//                 cout<<inp1 - inp2<<endl;
          
//         }
//         else if (opr == "M" || opr == "m")
//         {
//             cout<< (inp2 * inp1)<<endl;
//         }
//         else if (opr == "D" || opr == "d")
//         {
            
            
//             if(inp2!=0){
//                     cout<< (double)inp1 / inp2<<endl;
                
//                 }
//                 else{
//                     cout<<"Denominator cannot be zero"<<endl;
//                 }
            
//         }
//         else
//         {
//             cout << "Please choose an operation from the given list" << endl;
//         }
//     }
// };
// class ScientificCalculator
// {
// protected:
//     int inp3,inp4;
//     string opr;

// public:
//     void take_2more_inputs(void)
//     {
//         cout << "Enter number 3 :";
//         cin >> inp3;
//         cout << "Enter number 4 :";
//         cin >> inp4;
//          cout<<"For scientific calculator,"<<endl<<"use following keys for corresponding operations :"<<endl<<"l for natural logarithm , s for sine , c for cosine and sq for square  (not case sensitive) "<<endl;
//         cout<<"Enter the operation key :"<<endl;
//         cin>>opr;
//     }
//     void apply_scientific_operation()
//     {
        
//         if (opr == "L" || opr == "l")
//         {
//             if(inp3>0){
//             cout<< log(inp3)<<endl;
//             }
//             else {
//             cout<<"Logarithm of negative number is not possible"<<endl;
//             }
//             if(inp4>0){
//             cout<< log(inp4)<<endl;
//             }
//             else {
//             cout<<"Logarithm of negative number is not possible"<<endl;
//             }
//         }
//        else if (opr == "S" || opr == "s")
// {
//     cout << sin(inp3 * M_PI / 180.0) << endl;  // Convert to radians
//     cout << sin(inp4 * M_PI / 180.0) << endl;
// }

//         else if (opr == "C" || opr == "c")
//         {
//              cout<< cos(inp3)<<endl;
//              cout<< cos(inp4)<<endl;
//         }
//         else if (opr == "Sq" || opr == "sq")
//         {

//             cout<< inp3 * inp3<<endl;
//             cout<< inp4 * inp4<<endl;
//         }
//         else
//         {
//             cout << "Please choose an oepration from the given list" << endl;
//         }
//     }
// };
// class HybridCalculator : public SimpleCalculator, public ScientificCalculator
// {
//     public :
    
//     void display(){
//         cout<<"The result is :"<<endl;
//     }

// };
// int main(){
//     HybridCalculator H1;
    
//     H1.take_2_inputs();
//     H1.display();
//     H1.apply_simple_operation();
//     H1.take_2more_inputs();
//     H1.display();
//     H1.apply_scientific_operation();
//     return 0;
// };
//..........................AMBIGUITY RESOLUTION........................
//...............EXAMPLE 1.......................................
// #include <iostream>
// using namespace std;
// class Base1{
//     public:
//     void greet(){
//         cout<<"How are you ?"<<endl;
//     }
// };
// class Base2{
//     public:
//     void greet(){
//         cout<<"Kaise ho ?"<<endl;
//     }
// };
// class Derived : public Base1, public Base2{
//     public:
//     void greet(){
//         Base2::greet();
//     }
// };
// int main(){
//     Base1 base1obj;
//     Base2 base2obj;
//     base2obj.greet();
//     base1obj.greet();
//     Derived der;
//     der.greet();
// }
//..................EXAMPLE 2....................
// #include <iostream>
// using namespace std;
// class B{
//     public:
//     void say(){
//         cout<<"Hello World"<<endl;
//     }
// };
// class D: public B{
//     public:
//     void say(){
//         cout<<"Hello Dear"<<endl;
//     }
// };
// int main(){
//     B obj;
//     D obj1;
//     obj.say();
//     obj1.say();

//     return 0;
// }
//.....................VIRTUAL BASE CLASS..........................
// #include <iostream>
// using namespace std;
// /*Student --> Test
// Student --> Sports
// Test --> Result
// Sports --> Result
// */
// class Student{
//     protected:
//     int roll_no;
//     public:
//     void set_rollno(int a){
//         roll_no=a;
//     }
//     void get_rollno(){
//         cout<<"Your roll_no is: "<<roll_no<<endl;
//     }

// };
// class Test: virtual public Student{
//     protected:
//     float m1,m2;
//     public:
//     void set_marks(float a,float b){
//         m1=a;
//         m2=b;
//     }
//     void get_marks(){
//         cout<<"Marks in maths : "<<m1<<endl<<"Marks in Physics : "<<m2<<endl;
//     }
// };
// class Sports : virtual public Student{
//     protected:
//     float score;
//     public:
//     void setScore(float sc){
//         score=sc;
//     }
//     void get_score(){
//         cout<<"Your score is : "<<score<<endl;
//     }
// };
// class Result: public Sports,public Test{
//     protected:
//     float total;
//     public:
//     void display(void){
//         total=m1+m2+score;
//         get_rollno();
//         get_marks();
//         get_score();
//         cout<<"The Result is : "<<total<<endl;
//     }
// };
// int main(){
//     Result Anushka;
//     Anushka.set_rollno(9);
//     Anushka.set_marks(94.3,97.6);
//     Anushka.setScore(8);
//     Anushka.display();

//     return 0;
// }


//...............................CONSTRUCTORS IN DERIVED CLASS.......................



// #include <iostream>
// using namespace std;
// class Base1{
//     int data1;
//     public:
//     Base1(int a){
//         data1=a;
//         cout<<"Base1 constructor is called...."<<endl;
//     }
//     void printdata1(){
//         cout<<"Data1 is : "<<data1<<endl;
//     }
// };
// class Base2{
//     int data2;
//     public:
//     Base2(int a){
//         data2=a;
//         cout<<"Base2 constructor is called...."<<endl;
//     }
//     void printdata2(){
//         cout<<"Data2 is : "<<data2<<endl;
//     }
// };
// class Derived : public Base1,public Base2{
//     int der1,der2;
//     public:
//     Derived(int a,int b,int c,int d):Base1(a),Base2(b){
//         der1=c;
//         der2=d;
//         cout<<"Derived class constructor is called...."<<endl;
//     }
//     void printdataderived(){
//         cout<<"Derived1 is : "<<der1<<endl;
//         cout<<"Derived2 is : "<<der2<<endl;
//     }
// };
// int main(){
//     Derived Harry(1,4,7,8);
//     Harry.printdata1();
//     Harry.printdata2();
//     Harry.printdataderived();

//     return 0;
// }

//................................INITIALIZATION LIST IN CONSTRUCTORS............................
// #include<iostream>
// #include <cmath>
// using namespace std;
// class Test{
//     int a;
//     int b;
//     public:
//     Test(int i,int j):a(i),b(j){
//         cout<<"Value of a : "<<a<<endl;
//         cout<<"Value of b : "<<b<<endl;
//     }
// };
// int main(){
//     Test Harry(2,5);
//     return 0;
// }
//
//............................POINTERS TO OBJECTS..................................
// #include <iostream>
// using namespace std;
// class complex{
//     int real,imaginary;
//     public:
//     void setData(int a,int b){
//         real=a;
//         imaginary=b;
//     }
//     void getData(){
//         cout<<"The real part is : "<<real<<endl;
//         cout<<"The imaginary part is : "<<imaginary<<endl;
//     }
// };
// int main(){
//     complex c1;
//     complex *ptr=&c1;
//     (*ptr).setData(9,56);
//     (*ptr).getData();

//     return 0;
// }
//...........................ARROW OPERATOR............................

// #include <iostream>
// using namespace std;
// class complex{
//     int real,imaginary;
//     public:
//     void setData(int a,int b){
//         real=a;
//         imaginary=b;
//     }
//     void getData(){
//         cout<<"The real part is : "<<real<<endl;
//         cout<<"The imaginary part is : "<<imaginary<<endl;
//     }
// };
// int main(){
//     complex c1;
//     complex *ptr=&c1;
//     ptr->setData(9,56);
//     ptr->getData();

//     return 0;
// }
//...................ARRAY OF OBJECTS USING POINTERS IN C++....................................
// #include<iostream>
// using namespace std;
// class KiranaItem{
//     int id;
//     float price;
//     public:
//     void setData(int a,float b){
//         id=a;
//         price=b;
//     }
//     void getData(){
//         cout<<"The code of this item is : "<<id<<endl;
//         cout<<"The price of this item is : "<<price<<endl;
//     }
// };
// int main(){
//     int size;
//     cin>>size;
//     KiranaItem *ptr=new KiranaItem [size];
//     KiranaItem *ptrTemp=ptr;
//     int p,i;
//     float q;
//     for(i=0;i<size;i++){
//         cout<<"Enter the code and price of the item no. "<<i+1<<endl;
//         cin>>p>>q;
//         ptr->setData(p,q);
//         ptr++;
//     }
//     for(i=0;i<size;i++){
//         cout<<"The code and price of the item no. "<<i+1<<endl;
//         ptrTemp->getData();
//         ptrTemp++;
//     }
//     return 0;
// }
//...........................THIS POINTER IN C++..................
// #include <iostream>
// using namespace std;
// class A{
//     int a,b;
//     public:
//      A setData(int a,int b){
//         this->a=b;
//         this->b=a;
//         return *this;
        
//     }
//     void getData(){
//         cout<<"The value of a and b is : "<<a<<" and "<<b<<endl;
//     }

// };
// int main(){
//     A a;
//     a.setData(7,5).getData();
    

//     return 0; 
    
// }
//......................................POLYMORPHISM.....................................
//................POINTERS TO DERIVED CLASSES...............................
// #include<iostream>
// using namespace std;
// class BaseClass{
//     public:
//     int var_Base;
//     void display(){
//         cout<<"The value of Base Class variable is : "<<var_Base<<endl;
//     }
// };
// class DerivedClass:public BaseClass{
//     public:
//     int var_Derived;
//     void display(){
//         cout<<"The value of Base Class variable is : "<<var_Base<<endl;
//         cout<<"The value of Derived Class variable is : "<<var_Derived<<endl;
//     }
// };
// int main(){
//     BaseClass *BaseClassPointer;
//     BaseClass obj_base;
//     DerivedClass obj_derived;
//     BaseClassPointer=&obj_derived;
//     BaseClassPointer->var_Base = 34;
//     BaseClassPointer->display();
//     BaseClassPointer->var_Base = 5789;
//     BaseClassPointer->display();
//     DerivedClass *DerivedClassPointer;
//     DerivedClassPointer = &obj_derived;
//     DerivedClassPointer->var_Derived=678;
//     DerivedClassPointer->display();

//     return 0;
// }
//......................................VIRTUAL FUNCTIONS......................................


// #include<iostream>
// using namespace std;
// class BaseClass{
//     public:
//     int var_Base=1;
//     virtual void display(){
//         cout<<"The value of Base Class variable is : "<<var_Base<<endl;
//     }
// };
// class DerivedClass:public BaseClass{
//     public:
//     int var_Derived=2;
//     void display(){
        
//         cout<<"The value of Derived Class variable is : "<<var_Derived<<endl;
//     }
// };
// int main(){
//     BaseClass *BaseClassPointer;
//     BaseClass obj_base;
//     DerivedClass obj_derived;
//     BaseClassPointer=&obj_derived;
  
//     BaseClassPointer->display();
    
//     DerivedClass *DerivedClassPointer;
//     DerivedClassPointer = &obj_derived;
    
//     DerivedClassPointer->display();

//     return 0;
// }

//.....................................VIRTUAL FUNCIONS #2...........................
// #include <iostream>
// #include <cstring>
// using namespace std;
// class CWH{
//     protected:

//     string title;
//     float rating;
//     public:
//     CWH(string s,float r){
//         title=s;
//         rating=r;
//     }
//     virtual void display(){
//         cout<<"You did not use virtual Keyword , right ?"<<endl;
//     }
// };
// class CWHVideo : public CWH{
//     float videoLength;
//     public:
//     CWHVideo(string s,float r,float vl):CWH(s,r){
//         videoLength=vl;
//     }
//     void display(){
//         cout<<"This is an amazing video with title "<<title<<endl;
//         cout<<"This video has rating :"<<rating<<" out of 5 stars."<<endl;
//         cout<<"This video has length : "<<videoLength<<endl;
//     }
// };
// class CWHText : public CWH{
//     int word;
//     public:
//     CWHText(string s,float r,int w):CWH(s,r){
//         word=w;
//     }
//     void display(){
//         cout<<"This is an amazing text tutorial with title "<<title<<endl;
//         cout<<"This text has rating :"<<rating<<" out of 5 stars."<<endl;
//         cout<<"This word count is : "<<word<<endl;
//     }
// };
// int main(){
   

//     CWHVideo Django("Django Tutorial Video",4.78,12.45);
    

   
//     CWHText DjangoText("Django Tutorial Text",4.96,1246);
    
    
//     CWH* obj[2];
//     obj[0]=&Django;
//     obj[1]=&DjangoText;
//     obj[0]->display();
//     obj[1]->display();
//     return 0;

// }
//.........................ABSTRACT CLASSES...........................
// #include<iostream>
// using namespace std;
// class A{
//     protected:
//     int a;
//     public:
//     A(int a1){
//         a=a1;
//     }
//     virtual void display()=0;
// };
// class B:public A{
//    int b;
//    public:
//    B(int a1,int b1):A(a1){
//     b=b1;
//    }
//    void display(){
//     cout<<"The value of a and b is :"<<a<<" and "<<b<<" respectively."<<endl;
//    }

// };
// class C:public A{
//    int c;
//    public:
//    C(int a1,int c1):A(a1){
//     c=c1;
//    }
//    void display(){
//     cout<<"The value of a and c is :"<<a<<" and "<<c<<" respectively."<<endl;
//    }

// };
// int main(){
//     A* aKaPointer[2];
//     B b(7,7);
//     C c(4,5);
//     aKaPointer[0]=&b;
//     aKaPointer[1]=&c;
//     aKaPointer[0]->display();
//     aKaPointer[1]->display();

//     return 0;
// }
//
//............................FILE I/O IN C++..........................
// #include<iostream>
// #include <fstream>
// using namespace std;
// int main(){
//     string st2;
//     string str="I want you to modify this pdf and make another one, these other pictures, are the three problems i just need you to correct, firstly make the text white in colour rather than gray, then remove this extra mission statement and the injured line is not making sense as the text is divided between two pages and lost, i need you to correct all these three issues and make a perfect pdf, everything else is fine";
//     ofstream out("sample60.txt");
//     out<<str;
//     ifstream in("sample60b.txt");
//     getline(in,st2);
//     cout<<st2;
//     return 0;
// }
//............................File I/O IN THE SAME FILE...........................................
// #include <iostream>
// #include <fstream>
// using namespace std;
// int main(){
//     string st1;
//     ifstream ImportData("Sample60b.txt");
//     getline(ImportData,st1);
//     cout<<"The content of this file is : "<<st1<<endl;
//     ImportData.close();
//     string st;
//     ofstream SendData("sample60b.txt",ios::app);
//     cout<<"Enter a quote "<<endl;
//     getline(cin,st);
//     SendData<<st<<endl;
//     SendData.close();
   
//     return 0;
// }
//..............................OPEN() AND EOF() FUNCTION.......................
// #include<iostream>
// #include <fstream>
// #include <string>

// using namespace std;
// int main(){
//     string str;
//     ofstream out;
//     out.open("sample60.txt",ios::app);
    
//     out<<"My name is Anushka"<<endl;
//     // out<<"This is also me "<<endl;
//     // out<<"This is always me "<<endl;
//     out.close();

   
//     ifstream in;
//     in.open("sample60.txt");
//     while(in.eof()==0){
//         getline(in,str);
//         cout<<str<<endl;
//     }
//     in.close();

//     return 0;
// }
//.........................................C++ TEMPLATE........................

// #include<iostream>
// using namespace std;
// class vector{
//     public:
//     int*arr;
//     int size;
//     vector(int m){
//         size=m;
//         arr=new int[size];
//     }
//     int dotProduct(vector &v){
//         int d=0;
//         for(int i=0;i<size;i++){
//             d+=this->arr[i]*v.arr[i];
//         }
//         return d;
//     }
// };
// int main(){
//     vector v(3);
//     v.arr[0]=4;
//     v.arr[1]=5;
//     v.arr[2]=3;
//     vector v2(3);
//     v2.arr[0]=3;
//     v2.arr[1]=1;
//     v2.arr[2]=2;
//     int d = v.dotProduct(v2);
//     cout<<"The dot product of these two vectors is : "<<d<<endl;
//     return 0;
// }

//The above  is a class vector for int datatype , but since we follow DRY principle in programming (Do not repeat yourself),
// we should not create several vector classes for different datatypes , but rather we should create a template that takes 
//the parameter of which datatype you want to use the class for.

//.......................WRITING A TEMPLATE................................
// #include<iostream>
// using namespace std;
// template <class T>
// class vector{
//     public:
//     T*arr;
//     int size;
//     vector(int m){
//         size=m;
//         arr=new T[size];
//     }
//     T dotProduct(vector &v){
//         T d=0;
//         for(int i=0;i<size;i++){
//             d+=this->arr[i]*v.arr[i];
//         }
//         return d;
//     }
// };
// int main(){
//     vector<float> v(3);
//     v.arr[0]=1.1;
//     v.arr[1]=3.6;
//     v.arr[2]=3.7;
//     vector<float> v2(3);
//     v2.arr[0]=3.4;
//     v2.arr[1]=1.5;
//     v2.arr[2]=2.2;
//     float d = v.dotProduct(v2);
//     cout<<"The dot product of these two vectors is : "<<d<<endl;
//     return 0;
// }
//.................C++ TEMPLATES WITH MULTIPLE PARAMETERS........................
//...................A SIMPLE FUNCTION AS HARRY GAVE .......................
// #include<iostream>
// using namespace std;
// template < class T1, class T2>
// class A{
//     public:
//     T1 data1;
//     T2 data2;
//     A(T1 x,T2 y){
//         data1=x;
//         data2=y;
//     }
//     void display(){
//         cout<<"The two data values are : "<<data1<<"and"<<data2<<endl;
       
//     }
// };
// int main(){
  
//     A<char,float>a('r',6.78);
//     a.display();
    
//     return 0;
// }



//..................................CLASS AS A DATAYPE OF CLASS (MY OWN WORK).......................
// #include<iostream>
// using namespace std;
// template < class T1, class T2>
// class A{
//     public:
//     T1 data1;
//     T2 data2;
//     A(T1 x,T2 y){
//         data1=x;
//         data2=y;
//     }
//     void display(){
//         cout<<"The two data values are : "<<data1<<endl;
//         data2.display();
//     }
// };

// class B{
//     public:
    
//     void display(){
//         cout<<"The values are good"<<endl;
//     }
// };

    


// int main(){
//    B b;
//     A<char,B>a('r',b);
//     a.display();
    
//     return 0;
// }
//............................TEMPLATE WITH DEFAULT PARAMETERS...............
// #include<iostream>
// using namespace std;
// template<class t1=int,class t2=float,class t3=char>
// class Data{
//     public:
//     t1 a;
//     t2 b;
//     t3 c;
//     Data(t1 x,t2 y, t3 z){
//         a=x;
//         b=y;
//         c=z;
//     }
//     void display(){
//         cout<<"The value of a is : "<<a<<endl;
//         cout<<"The value of b is : "<<b<<endl;
//         cout<<"The value of c is : "<<c<<endl;
//     }
// };

// int main(){
//     Data<>d(8,6.7,'t');
//     d.display();
//     cout<<"\n";
//     Data<float,char,float>e(3.4,'e',7.8);
//     e.display();
//     return 0;
// }
//..................................FUNCTION TEMPLATES....................................
// #include<iostream>
// using namespace std;
// template<class T>
// void swapp(T &x,T &y){
//     T temp=x;
//     x=y;
//     y=temp;
//     cout<<x<<endl<<y<<endl;
// }
// // template<class T1,class T2>
// // float Avg(T1 x,T2 y){
// //     float avg=(x+y)/2.0;
// //     return avg;
// // }
// int main(){
//     // printf("The average of two numbers is %.2f ",Avg(4.3,6.1));
//     float a = 7.5, b = 4.6;
//     swapp(a, b);
//     return 0;
// }
//.........................MEMBER FUNCTION TEMPLATES...............................
// # include <iostream>
// using namespace std;
// template<class T>
// class Harry{
//     T data;
//     public:
//     Harry(T x){
//         data=x;
//     }
//     void display();
// };
// template<class T>
// void Harry <T> :: display(){
//     cout<<data<<endl;
// }
// int main(){
//     Harry<int> h(4);
//     Harry<char>g('r');
//     Harry<float>f(4.5);
//     h.display();
//     g.display();
//     f.display();

// }
//...........................FUNCTION TEMPLATE OVERLOADING...........................
// #include<iostream>
// using namespace std;
// void data(int a){
//     cout<<"I am first function and I have value "<<a<<endl;
// }
// template<class T>
// void data(T a){
//     cout<<"T am the templatised function and I have value "<<a<<endl;
// }
// int main(){
//     data(4);
//     data(5.7);
//     data('c');
//     return 0;
// }
//
//.............................STL.............................
//...........................VECTOR ............................
// #include<iostream>
// #include<vector>
// using namespace std;
// template<class T>
// void display(vector<T>&v){
//     for(int i=0;i<v.size();i++){
//         cout<<v.at(i)<<" ";
//     }
// }
// int main(){
//     vector<int>vec1;
//     //WAYS TO CREATE A VECTOR..........................

//     vector<int> vec;      //zero length integer vector
//     vector<char> vec2(4);  //4-element character vector
//     vector<char> vec3(vec2);//4-element character vector from vec2
//     vector<int> vec4(6,3); //6-element vector of 3s
//     vec2.push_back('a');
//     display(vec2);
//     cout<<endl;
//     cout<<vec2.size()<<endl;
//     display(vec3);
//     cout<<vec3.size();
//     cout<<endl;
//     display(vec4);

//     int n;
//     cout<<"Enter the size of your vector : "<<endl;
//     cin>>n;
//     cout<<"Enter the elements of your vector..."<<endl;
//     // To create a vector..........

//     for(int i=0;i<n;i++){
//       int element;  
//       cin>>element;
//       vec1.push_back(element);
//     }

//     // or...

//     vec1.resize(n);
//      for(int i=0;i<n;i++){
      
//       cin>>vec1[i];
      
//     }

//     //..............using pop_back function............
//     vec1.pop_back();
    
//     // ............insertion...........
//     vector<int>::iterator itr=vec1.begin();
//     vec1.insert(itr+1,2);
//     vector<int>::iterator itr1=vec1.begin();
//     vec1.insert(itr1+2,5,6);
//     vector<int>::iterator itr2=vec1.begin();
//     vec1.insert(itr2,4);

//     // ..........or..........
   
//     vec1.insert(vec1.begin()+1,6);
    
//     vec1.insert(vec1.begin()+3,5,6);
    
//     vec1.insert(vec1.begin(),4);
//     // ...........erasing .......

//      vec1.erase(vec1.begin()+2);
    
//     vec1.erase(vec1.begin()+3,vec1.begin()+5);
    
//     vec1.erase(vec1.begin()+6);



//     cout<<"Printing the elements of your vector.."<<endl;
//     display(vec1);

//     return 0;
    
// }
//.......................................................LIST.............................................
// #include <iostream>
// #include <list>
// using namespace std ;
// void display(list<int>&l){
//     list<int>::iterator it;
//     for(it=l.begin();it!=l.end();it++){
//         cout<<*it<<" ";
//     }
//     cout<<endl;
// }
// int main(){
//     list<int>list1;     // list of length 0
//     list<int>list2(4);  //Empty list of size 4
//     int n,n1,x,y;
// //    cout<<"Enter the number of elements in the list 1"<<endl;
// //    cin>>n;
   
// //    for(int i=0;i<n;i++){
// //        cout<<"Enter the "<<i+1<<" element of list 1"<<endl;
// //        cin>>x;
// //        list1.push_back(x);
// //     }
//     cout<<"Enter the number of elements in the list 2"<<endl;
//     cin>>n1;
//     list<int>::iterator itr;
//     itr=list2.begin();
//     for(int i=0;i<n1;i++){
//        cout<<"Enter the "<<i+1<<" element of list 2"<<endl;
//        cin>>y;
//        list2.push_back(y);
//     }

// //    display(list1);
//    display(list2);

//    return 0;
// }

//...............................MAP................................
// #include<iostream>
// #include<map>
// #include<string>
// using namespace std;
// int main(){
//     map<string,int>MarksMap;
//     MarksMap["Anushka"]=99;
//     MarksMap["Rohan"]=2;
//     MarksMap["Anna"]=57;
//     MarksMap.insert({{"Hoya",43},{"Sana",87}});
//     map<string,int>::iterator it; 
//     for(it=MarksMap.begin();it!=MarksMap.end();it++){
//         cout<<(*it).first<<" got "<<(*it).second<<endl;
//     }
//     cout<<"The size is :"<<MarksMap.size()<<endl;
//     cout<<"The max size is :"<<MarksMap.max_size()<<endl;
//     cout<<"The empty's return value is :"<<MarksMap.empty()<<endl;
//     return 0;
// }
//..............................................FUNCTORS...........................
#include <iostream>
#include<functional>
#include <algorithm>
using namespace std;
int main(){
    int arr[7]={1,4,5,23,76,11,0};
    // sort(arr,arr+7);
    // for(int i=0;i<7;i++){
    //     cout<<arr[i]<<" ";
    // }
    // cout<<endl;
    sort(arr,arr+7,greater<int>());
    for(int i=0;i<7;i++){
        cout<<arr[i]<<" ";
    }
    return 0;

}