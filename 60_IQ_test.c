#include <stdio.h>

int main()
{
    int odd=0,even=0;
    int n;
    scanf("%d",&n);
    int arr[n];

    for(int i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }

    for(int i=0;i<n;i++)
    {
        if(arr[i]%2==0)
        {
            even++;
        }
        else{
            odd++;
        }
    }
if(odd<even)
{
    for(int i=0;i<n;i++)
    {
        if(arr[i]%2 != 0)
        {
            printf("%d",i+1);
        }
    }
}
else{
    for(int i=0;i<n;i++)
    {
        if(arr[i]%2 == 0)
        {
            printf("%d",i+1);
        }
    }
}
    return 0;
}