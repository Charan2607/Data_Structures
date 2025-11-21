#include<stdio.h>
void quicksort(int arr[],int first,int last)
{
    int i,j,temp,pivot;
    if(first<last)
    {
        pivot=first;
        i=first;
        j=last;
        while(i<j)
        {
            while (arr[i]<=arr[pivot]&&i<last)
            i++;
            while(arr[j]>arr[pivot])
            j--;
            if(i<j)
            {
                temp=arr[i];
                arr[i]=arr[j];
                arr[j]=temp;
            }
        }
        temp=arr[j];
        arr[j]=arr[pivot];
        arr[pivot]=temp;
        quicksort(arr,first,j-1);
        quicksort(arr,j+1,last);
    }
}
int main()
{
    int i,n,arr[50];
    printf("Enter the n value: ");
    scanf("%d",&n);
    printf("Enter the %d elements:\n",n);
    for(i=0;i<n;i++)
    scanf("%d",&arr[i]);
    quicksort(arr,0,n-1);
    printf("The sorted elements are:\n");
    for(i=0;i<n;i++)
    printf("%d\t",arr[i]);
    return 0;
}