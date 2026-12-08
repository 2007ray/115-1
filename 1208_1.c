#include <stdio.h>
int main()
{
    char word[]= "CAT";
    int i;
    printf("逐一輸入字串內容:\n");
    for(i=0;word[i]!='\0';i++)
    {
        printf("word[%d]=%c\n",i,word[i])
    }
    return 0;
}