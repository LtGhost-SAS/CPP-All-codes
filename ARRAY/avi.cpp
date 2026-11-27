#include <iostream>
#include <cstring>
#include <cctype>
using namespace std;

int main()
{
    char exp[200];

    char keyword[][20] = {
        "cout","cin","include","int","return","a","b"
    };

    char oper[][5] = {
        "+","-","*","/","=","==","<",">","<=",">=","++","--"
    };

    char punct[][5] = {
        ";",",","(",")","{","}","#"
    };

    cout << "Enter Expression: ";
    cin.getline(exp,200);

    char *p1 = exp;
    char *p2 = exp;

    char w[50];

    while(*p1!='\0')
    {
        if(*p1==' ')
        {
            p1++;
            p2=p1;
            continue;
        }

        while(*p2!=' ' && *p2!='\0')
            p2++;

        int len=p2-p1;

        strncpy(w,p1,len);
        w[len]='\0';

        bool found=false;

        for(int i=0;i<7;i++)
        {
            if(strcmp(w,keyword[i])==0)
            {
                cout<<w<<" --> Keyword"<<endl;
                found=true;
                break;
            }
        }

        if(!found)
        {
            for(int i=0;i<12;i++)
            {
                if(strcmp(w,oper[i])==0)
                {
                    cout<<w<<" --> Operator"<<endl;
                    found=true;
                    break;
                }
            }
        }

        if(!found)
        {
            for(int i=0;i<7;i++)
            {
                if(strcmp(w,punct[i])==0)
                {
                    cout<<w<<" --> Punctuation"<<endl;
                    found=true;
                    break;
                }
            }
        }

        if(!found)
        {
            if(isalpha(w[0]) || w[0]=='_')
            {
                bool valid=true;

                for(int i=1;w[i]!='\0';i++)
                {
                    if(!(isalnum(w[i]) || w[i]=='_'))
                    {
                        valid=false;
                        break;
                    }
                }

                if(valid)
                    cout<<w<<" --> Valid Identifier"<<endl;
                else
                    cout<<w<<" --> Invalid Identifier"<<endl;
            }
            else
            {
                cout<<w<<" --> Invalid Identifier"<<endl;
            }
        }

        p1=p2;

        while(*p1==' ')
            p1++;

        p2=p1;
    }

    return 0;
}