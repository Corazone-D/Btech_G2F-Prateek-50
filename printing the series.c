#include <stdio.h>
int main()
{
    int n;
    printf("Enter the size of an array:");
    scanf("%d",&n);
    int arr[n];
    printf("Enter %d element:",n);
    for(int i=0; i<n; i++)
    {
scanf("%d",&arr[i]);
    }
int max =arr[0];
for(int i=1;i<n;i++)
{
    if (arr[i]>max)
    
    {
        max = arr[i];
    }
}
        
        printf("Maximum element is:%d",max);
        return 0;
}

