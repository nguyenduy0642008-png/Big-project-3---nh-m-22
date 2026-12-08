#include<stdio.h>
int main()
{
	int n;
	printf("nhap so so nguyen n ");
	scanf("%d",&n);
	int max;
	printf("nhap so thu nhat :");
	scanf("%d",&max);
	int min=max;
	for(int i=2;i<=n;i++)
	{
		int x;
		printf("nhap so thu %d :",i);
		scanf("%d",&x);
		if(x>max)
		{
			max=x;
		}
		if(x<min)
		{
			min=x;
		}
	}
	printf("so lon nhat laf %d :\n",max);
	printf("so nho nhat la %d : ",min);
	return 0;
  }  
