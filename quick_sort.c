#include<stdio.h>
void quicksort(int arr[], int first, int last)
{
    int i,j,pivot,temp;
    if(first<last)
    {
        pivot = first;
        i=first;
        j=last;
        while(i<j)
        {
            while (arr[i]<=arr[pivot]&& i<last)
            i++;
            while (arr[j]>arr[pivot])
            j--;
            if(i<j) //swap elements at i and j
            {
                temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
        //swap pivot with the a[j]
        temp = arr[pivot];
        arr[pivot] = arr[j];
        arr[j] = temp;
        //recursively sort the sub-arrays
        quicksort(arr, first , j-1);
        quicksort(arr,j+1,last);
    }
}

int main()
{
    int i,n,a[25];
    printf("How many elements are you going to enter?");
    scanf("%d",&n);
    printf("Enter %d elements: ",n);
    for(i = 0;i<n;i++)
    scanf("%d",&a[i]);
    quicksort(a,0,n-1);
    printf("The sorted elements are: \n");
    for(i=0;i<n;i++)
    printf("%d\t",a[i]);
    return 0;
}
