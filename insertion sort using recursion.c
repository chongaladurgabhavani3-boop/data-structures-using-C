#include<stdio.h>
void printarray(int a[],int n)
{
	int i;
	for(i=0;i<n;i++)
	{
		printf("%d ",a[i]);
	}
	printf("\n");
}
void insertionsort(int a[],int n)
{
	int i,j,x;
	for(i=1;i<n;i++)
	{
		x=a[i];
		j=i-1;
		while(j>=0 && x<a[j])
		{
			a[j+1]=a[j];
			j=j-1;
		}
		a[j+1]=x;
	}
}
int main()
{
	int n;
	scanf("%d",&n);
	int i,a[n];
	for(i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
	}
	printarray(a,n);
	insertionsort(a,n);
	printarray(a,n);
}