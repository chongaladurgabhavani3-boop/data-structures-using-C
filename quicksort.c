#include<stdio.h>
int partision(int a[],int low ,int high)           
{
	int pivot=a[high];
	int i=0,j=0,k=0;
	int res[high-low+1];
	for(i=low;i<high;i++)
	{
		if(a[i]<=pivot)
		{
			res[k]=a[i];
			k++;
		}
	}
	res[k]=pivot;
	j=low+k;
	k++;
	for(i=low;i<high;i++)
	{
		if(a[i]>pivot)
		{
			res[k]=a[i];
			k++;
		}
	}
	k=0;
	for(i=low;i<=high;i++)
	{
		a[i]=res[k];
		k++;
	}
	return j;
}
void quicksort(int a[],int low,int high)
{
	int pi;
	if(low<high)
	{
		pi=partision(a,low,high);
		quicksort(a,low,pi-1);
		quicksort(a,pi+1,high);
	}
	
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
	quicksort(a,0,n-1);
	printarray(a,n);
	
}