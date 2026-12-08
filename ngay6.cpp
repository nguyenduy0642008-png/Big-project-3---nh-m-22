#include<stdio.h>
int main()
/*
{
	int sum=0;
	int n;
	printf(" nhap so n");
	scanf("%d",&n);
	for(int i = 1; i <=n;i++)
	{
		sum+=i;
	}
	
	printf(" tong bang %d",sum);
	return 0;
}
*/
/*
{
	int sum=0;
	int n;
	printf(" nhap so n");
	scanf("%d",&n);
	for(int i=2;i<=n;i+=2)
	{
		sum+=i;
	}
	printf("tong các so chan %d", sum);
	return 0;
	
 }
*/
/*
{
	int count=0;
	int n;
	printf(" nhap so so nguyen n ");
	scanf("%d",&n);
	for(int i=1 ; i<=n ;i++)
	{
		int x;
		printf("nhap so nguyen thu %d ",i);
		scanf("%d",&x);
		if (x>0)
		{
			count++;
		}
	}
	printf(" so so nguyen duong trong day là %d", count);
	return 0;
  }  
  */
{
	int n;
	printf("nhap so so nguyen n ");
	scanf("%d",&n);
	int max;
	printf("nhap so thu nhat :");
	scanf("%d",&max);
	for(int i=2;i<=n;i++)
	{
		int x;
		printf("nhap so thu %d :",i);
		scanf("%d",&x);
		if(x>max)
		{
			max=x;
		}
	}
	printf("so lon nhat laf %d :",max);
	return 0;
  }  


	
