#include<stdio.h>
int bs(int a[],int low,int high,int key)
{
	if(low>high)
	{
		return -1;
	}
	else
	{
		int mid=(low+high)/2;
		if(a[mid]==key)
		{
			return mid;
		}
		else if(a[mid]<key)
		{
		    low=mid+1;
			return bs(a,low,high,key);
		}
		else
		{
			high=mid-1;
			return bs(a,low,high,key);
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
	int low=0,high=n-1;
	int res=bs(a,low,high,key);
	if(res==-1)
	{
		printf("key is not in the list");
	}
	else
	{
		printf("%d in %d location",key,res);
	}
}