#include<iostream>
#include<string.h>
using namespace std;
int main(){
cout<<"\nEnter the names : ";
char name[100],name2[100];
cin>>name>>name2;
cout<<"\nName 1 : "<<name<<"\nName 2 : "<<name2;
strcat(name,name2);
cout<<"\nUsing strcat function in name1 : "<<name;
cout<<"\nAfter Using strcat function name2 is : "<<name2;
strcat(name2,name);
cout<<"\nUsing strcat function in name2 : "<<name2;
cout<<"\nAfter Using strcat function name1 is : "<<name;
cout<<"\n\nFinally name 1 : "<<name;
cout<<"\nFinally name 2 : "<<name2;

//strcmp
cout<<"\nComparing name1 with name2 : "<<strcmp(name,name2);
cout<<"\nComparing name2 with name1 : "<<strcmp(name2,name);

//strrrev
cout<<"\n\nReversing name1 : "<<strrev(name);
cout<<"\nReversing name2 : "<<strrev(name2);

cout<<"\n\nFinally name 1 : "<<name;
cout<<"\n\nFinally name 2 : "<<name2;


//strncat
cout<<"\n\nUsing strncat to the name1 : "<<strncat(name,name2,4);

}