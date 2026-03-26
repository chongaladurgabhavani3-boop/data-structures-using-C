#include<stdio.h>
int main()
{
	int n;
	scanf("%d",&n);
	int a[n],i;
	for(i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
	}
	for(i=n;i>=3;i--)
	{
		a[i]=a[i-1];
	}
	a[3]=143;
	n++;
	for(i=0;i<n;i++)
	{
		printf("%d ",a[i]);
	}
}