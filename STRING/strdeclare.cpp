#include<iostream>
#include<string.h>
using namespace std;
int main(void){
    char str[] = "Shakib";
    char str2[] ={'n','i','s','s','a','n','\0'};
    cout<<"\n\n\tstr : "<<str<<endl;
    int i;
cout<<"\nStr2 printing with for loop : ";
    for(i=0;i<strlen(str2);i++){
        cout<<" "<<str2[i];
    }
    cout<<"\nStr2 print by calling str2 : ";
    cout<<str2<<endl;
}