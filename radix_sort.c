#include<stdio.h>
int getmax(int a[],int n)
{
	int max=a[0],i;
	for(i=1;i<n;i++)
	{
		if(a[i]>max)
		{
			max=a[i];
		}
	}
	return max;
}
void printarray(int a[],int n)
{
	int i;
	for(i=0;i<n;i++)
	{
		printf("%d ",a[i]);
	}
	printf("\n");
}
void countsort(int a[],int n,int place)
{
	int output[n];
	int count[10]={0};
	int i;
	for(i=0;i<n;i++)
	{
		int digit=(a[i]/place)%10;
		count[digit]++;
         
	}
	for(i=1;i<10;i++)
	{
		count[i]+=count[i-1];
	}
    for(i=n-1;i>=0;i--) 
	{
		int digit=(a[i]/place)%10;
        output[count[digit]-1] = a[i];
        count[digit]--;
    }
    for(i=0;i<n;i++)
    {
    	a[i]=output[i];
	}
        
}
void radixsort(int a[],int n)
{
	int place;
	int max=getmax(a,n);
	for(place=1;max/place>0;place*=10)
	{
		countsort(a,n,place);
	}
}

int main()
{
	int n,i;
	scanf("%d",&n);
	int a[n];
	for(i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
	}
	printarray(a,n);
	radixsort(a,n);
	printarray(a,n);
}