#include<stdio.h>
//Function to merge two halves of an array
void merge (int arr[],int low,int mid,int high)
{
    int b[10];//Temporary array
    int i=low,j=mid+1,k=0;
    //merge elements in sorted order
    while(i<=mid&&j<=high)
    {
        if(arr[i]<arr[j])
        {
            b[k]=arr[i];
            i++;
        }
        else 
        {
            b[k]=arr[j];
            j++;
        }
        k++;
    }
    //copy remaining elements from left sub array
    while(i<=mid)
    {
        b[k]=arr[i];
        i++;
        k++;
    }
    //copy remaining elements from right sub array
    while (j<=high)
    {
        b[k]=arr[j];
        j++;
        k++;
    }
    //copy merged elements back to original array
    for (i=low,k=0; i<=high;i++,k++)
    arr[i]=b[k];
}

void mergesort(int arr[],int left,int right)
{
    if(left<right)
    {
        int mid = (left+right)/2;//find the middle point
        //recursively sort first 
        mergesort(arr,left,mid);
        mergesort(arr,mid+1,right);
        merge(arr,left,mid,right);

    }
}
//main function
int main()
{
    int a[25],n,i;
    printf("Enter the n value:");
    scanf("%d",&n);
    printf("Enter %d elements\n",n);
    for(i=0;i<n;i++)
    scanf("%d",&a[i]);
    mergesort(a,0,n-1);
    printf("Sorted array:\n");
    for(i=0;i<n;i++)
    printf("%d\t",a[i]);
    return 0;
}