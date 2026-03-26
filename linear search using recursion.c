#include<stdio.h>
int lsr(int a[],int n,int i,int key)
{
	if(i==n)
	{
		return -1;
	}
	else if(a[i]==key)
	{
		return i;
	}
	else
	{
		return lsr(a,n,i+1,key);
	}
}
int main()
{
	int n;
	scanf("%d",&n);
	int a[n];
	for(int i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
	}
	int key;
	scanf("%d",&key);
	int res=lsr(a,n,0,key);
	if(res==-1)
	{
		printf("key is not in the list");
	}
	else
	{
		printf("%d in %d location",key,res);
	}
}