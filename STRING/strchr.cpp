#include<iostream>
#include<string.h>
using namespace std;
int main(){
    char name1[10]="Saadman";
char c='a';
char *p=strchr(name1,c);
cout<<" "<<p<<endl;
if(p!=NULL){
    cout<<"\nFirst occerence of the character "<<c<<" is in "<<(p-name1)+1<<" th character"<<endl;
}
}