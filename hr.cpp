// bài t?p in ra các sô nguyên tô t? 2 dendesd n 
#include<stdio.h>
int main()
{
	int n;
	printf("nhâp  so n");
	scanf("%d",&n);
	if (n<2)
	{
		printf("ko co so nguyen to phuf hop");
	}
	else
	{
		printf("cac so nguyen to ");
		int count=0;
		for(int i=2;i<=n;i++)
		{
			int isPrime=1;
			for(int a=2;a*a<=i;a++)
			{
				if(i%a==0)
				{
					isPrime=0;
					break;
				}
				
			}
			if(isPrime==1)
			{
				count++;
				printf(" %d ",i);
			}
		}
		printf("\nco tat ca %d so nguyen to",count);
	}
	return 0;
}
