//sum of 5 subjects marks of individual student and topper student marks and name
#include<stdio.h>
struct student 
{
	int rollno;
	char name[50];
	float m1,m2,m3,m4,m5;
};
int main()
{
	int n;
	struct student s[n];
	scanf("%d",&n);
	int i;
	for(i=0;i<n;i++)
	{
		scanf("%d%s%f%f%f%f%f",&s[i].rollno,s[i].name,&s[i].m1,&s[i].m2,&s[i].m3,&s[i].m4,&s[i].m5);
	}
	for(i=0;i<n;i++)
	{
		printf("%d %s %f %f %f %f %f\n",s[i].rollno,s[i].name,s[i].m1,s[i].m2,s[i].m3,s[i].m4,s[i].m5);
	}
	int total[5];
	for(i=0;i<5;i++)
	{
		total[i]=s[i].m1+s[i].m2+s[i].m3+s[i].m4+s[i].m5;
	}
	for(i=0;i<5;i++)
	{
		printf("%.f",total[i]);
	}
	int maxtotal=0;
	for(i=0;i<n;i++)
	{
		if(maxtotal<total[i])
		{
			maxtotal=i;
		}
	
	}
	printf("%f %s",maxtotal,s[maxtotal].name);
}
