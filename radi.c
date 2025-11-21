void radixsort(int a[],int n)
{
    int m=getmax(a,n);
    /*int m=getmax(a,n;)
    int exp;
    for(exp=1;m/exp>0;exp*=10)
    countsort(a,n,exp)
    */
    int exp;
    for(exp=1;m/exp>0;exp*=10)
    countsort(a,n,exp);
}
int getmax(int a[],int n)
{
    int i;
    int M=a[0];
    for(i=1;i<n;i++)
    {
        if(a[i]>M)
        {
            M=a[i];
        }
    }
    return M;
}
void countsort(int a[],int n,int exp)
{
    int output[n];
    int count[10]={0};
    int i;
    for(i=0;i<n;i++)
    {
        count[(a[i]/exp)%10]++;
    }
    for(i=1;i<10;i++)
    {
        count[i]+=count[i-1];
    }
    for(i=n-1;i>=0;i--)
    {
        output[count[(a[i]/exp)%10]-1]=a[i];
        count[(a[i]/exp)%10]--;
    }
    for(i=0;i<n;i++)
    {
        a[i]=output[i];
    }
}