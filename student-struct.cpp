#include<iostream>
using namespace std;
struct Address{
  int kebele;
  char kefleketema[20];
  char roadname[20];};
struct student{
int id;
char name[20];
Address student-address;};
int main(){
  student s1;
  cout<<"enter student id:";
  cin>>s1.id;
  cout<<"Enter student name:";
  cin>>s1.name;
  cout<<"Enter student kebele";
  cin>>s1.student-address.kebele;
  cout<<"Enter student kefleketema";
  cin>>s1.student-address.kefleketema;
  cout<<"Enter read name";
  cin>>s1.student-address.roadname;
  cout<<"\n-----student information---\n";
  cout<<"ID"<<s1.id<<endl;
  cout<<"Name"<<s1.name<<endl;
  cout<<"kebele"<<s1.student-address.kebele<<endle;
  cout<<"kefleketema"<<s1.student-address.kefleketema<<endl;
  cout<<"Road name"<<s1.student-address.roadname<<endl;
return 0;}
