#include <stdio.h>

int main()
{
    int n;
    scanf("%d",&n);
    int police =0;
    int crime = 0;
    int count = 0;

    int arr[n];
   
    for(int i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }

    for(int i=0;i<n;i++)
    {
        if(arr[i] > 0)
        {
            police += arr[i];
        }
        else{
            crime+= arr[i];
        }
        if((crime + police) < 0){
           count ++;
        }
        else{
            police += crime;
        }

        crime = 0;
    }

    printf("%d",count);

    return 0;
}