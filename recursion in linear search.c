#include<stdio.h>
int ls(int a[],int n,int key)
{
	int i;
	for(i=0;i<n;i++)
	{
		if(a[i]==key)
		{
			return i;
			
		}
		else
		{
			return -1;
			
		}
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
	int res=ls(a,n,key);
	if(res==-1)
	{
		printf("key is not in the list");
	}
	else
	{
		printf("%d in %d location",key,res);
	}
}