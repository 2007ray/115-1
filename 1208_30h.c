#include <stdio.h>
#include <string.h>
int main()
{
    char game[20]; 
    printf("可使用的指令:\n");
    printf("go\n");
    printf("attack\n");
    printf("item\n");
    printf("/\n");   
    while(1){
    printf("使用指令：");
    scanf("%s",game);
    if (strcmp(game,"go")==0)
    {
        printf("你向前走了一步\n");
    }
    else if (strcmp(game,"attack")==0)
    {
        printf("你揮動寶劍攻擊怪物！\n");
    }
    else if (strcmp(game,"item")==0)
    {
        printf("背包裡有：1.木劍 2.回復藥水\n");
    } else if (strcmp(game,"/")==0)
    {
        printf("遊戲結束，謝謝遊玩！\n");
        break;
    }
    else
    {
        printf("未知指令，請重新輸入！\n");
    }}
    return 0;
}