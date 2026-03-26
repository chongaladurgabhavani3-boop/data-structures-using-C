#include<stdio.h>
void merge(int a[],int low,int mid,int high)
{     
	int i=low;
	int j=mid+1;
	int k=0;
	int res[high-low+1];
	while(i<=mid && j<=high) 
	{
		if(a[i]<=a[j])
		{
			res[k]=a[i];
			k++;
			i++;
		}
		else
		{
			res[k]=a[j];
			k++;
			j++;
		}
	}
	while(i<=mid)
	{
		res[k]=a[i]; 
			k++;
			i++;
	}
	while(j<=high)
	{
		res[k]=a[j];
			k++;
			j++;
	}
	k=0;
	for(i=low;i<=high;i++)
	{
		a[i]=res[k];
		k++;
	}
}
void mergesort(int a[],int low,int high)
{
	int mid;
	if(low<high)
	{
		mid=(low+high)/2;
		mergesort(a,low,mid);
		mergesort(a,mid+1,high);
		merge(a,low,mid,high);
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
	mergesort(a,0,n-1);
	printarray(a,n);
}