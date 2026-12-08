#include <stdio.h>
void update(float *ptr,int n)
{
    for(int i=0;i<n;i++)
    {
        *(ptr+i)=*(ptr+i)+1;
    }
}
int main()
{
    float weight[100];
    int n;
    printf("請輸入寵物數量:");
    scanf("%d",&n);
    for(int i=0;i<n;i++)
    {
        printf("請輸入第%d隻寵物數量:",i+1);
        scanf("%f",&weight[i]);
    }
    update(weight,n);
    printf("更新後的體重:\n");
    for(int i=0;i<n;i++)
    {
        printf("%.1f\n",weight[i]);
    }
    return 0;
}