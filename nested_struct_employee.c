#include<stdio.h>
#include<string.h>
struct addr{
	char villagename[50];
	char mandalname[50];
	char districtname[50];
	int pincode;
	
};
struct employee{
	int id;
	char name[50];
	float salary;
	struct addr address;
};
int main()
{
	struct employee s;
	s.id=234;
	strcpy(s.name,"rashmitha");
	s.salary=80000;
	strcpy(s.address.villagename,"Boddavalasa");
	strcpy(s.address.mandalname,"Bobbili");
	strcpy(s.address.districtname,"Vizianagaram");
	s.address.pincode=533557;
	printf("id:%d\nname:%s\nsalary:%f\naddress:\n%s\n%s\n%s\npincode:%d",s.id,s.name,s.salary,s.address.villagename,s.address.mandalname,s.address.districtname,s.address.pincode);
}