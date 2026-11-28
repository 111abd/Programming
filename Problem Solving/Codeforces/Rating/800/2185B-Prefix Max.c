#include <stdio.h>

int main()
{
    int times;
    scanf("%d",&times);

    for (int  i = 0; i<times; i++)
    {
        int n ;
        scanf("%d", &n);
        int ar[n];

        for(int i = 0; i<n; i++)
        {
            scanf("%d", &ar[i]);
        }
        
        int max = ar[0];
        int j;
        for(int i = 0; i<n; i++)
        {
            if (ar[i]>max ) 
            {
                max = ar[i];
            }
            j=i;
        }
        
        int temp = ar[0];
        ar[0] = ar[j];
        ar[j] = temp;

        int sum = 0;
        sum = max * (n);
      
        printf("%d\n", sum);
    }

    return 0;
}
