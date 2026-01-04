#include<stdio.h>
int main()
{
    char ch;
    printf("enter your charcter:");
    scanf("%c",&ch);
    if(ch>=0 && ch<=9)
    // if(ch=='1'||ch=='2'||ch=='3'||ch=='4'||ch=='5'||
    //     ch=='6'||ch=='7'||ch=='8'||ch=='9'||ch=='0')
    {
        printf("%c this is a digit",ch);
    }
    else if(ch>='a'&&ch<='z'||ch>='A'&&ch<='Z')
    /*else if(ch=='a'||ch=='b'||ch=='c'||ch=='d'||ch=='e'||
        ch=='f'||ch=='g'||ch=='h'||ch=='i'||ch=='j'||
        ch=='k'||ch=='l'||ch=='m'||ch=='n'||ch=='o'||
        ch=='p'||ch=='q'||ch=='r'||ch=='s'||ch=='t'||
        ch=='u'||ch=='v'||ch=='w'||ch=='x'||ch=='y'||
        ch=='z')*/
    {
        printf("%c this is a charcater ",ch);
    }
    else
    {
        printf("%c this is a special character",ch);
    }
    return 0;
}
