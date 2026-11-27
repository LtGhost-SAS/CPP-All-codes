#include<iostream>
#include<string.h>
using namespace std;
int main(){
    char name[] = "Saadman";
    char middlename[] = "Shakib";
    char lastname[] = "Nissan";
    cout<<"\n\nFirst name : "<<name;
        cout<<"\n\nMiddle name : "<<middlename;
    cout<<"\n\nLast name : "<<lastname;
cout<<"\n\nUsing strcat function for first & middle name : "<<strncat(name,middlename,3);
cout<<"\n\nFirst name : "<<name;
cout<<"\n\nUsing strcat function for first & last name : "<<strcat(name,lastname);

}