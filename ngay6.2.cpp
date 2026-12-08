# include<stdio.h>
int main()
{
	int max;
	printf("nhap so thu nhat :");
	scanf("%d",&max);
	for(int i=2;i<6;i++)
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

