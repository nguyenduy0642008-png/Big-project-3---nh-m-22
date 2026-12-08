#include<stdio.h>
int main()
{
	int n;
	printf("nhap so nguyen n ");
	scanf("%d",&n);
	if(n<2)
	{
		printf("n khong phai so nguyen to");
	}
	else
	{
		int isprime=1;
		for(int i=2;i*i<=n;i++)
		{
			if (n%i==0)
			{
				isprime = 0;
				break;
			}
		}
		
		if (isprime==1)
		{
			printf("%d là so nguyeen to",n);
		}
		else
		{
			printf("%d khong phai so nguyen to  ",n);
		}
	}
	return 0;
}
