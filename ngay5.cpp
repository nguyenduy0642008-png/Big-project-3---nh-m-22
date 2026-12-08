# include<stdio.h>
    int main()
{
	printf("bai 1: ");
	int i=1;
	while(i<=10)
	{
		printf("%d ",i);
		i++;
	}
	printf("\nbai 2: ");
	for(int e=10; e >=1; e--)
	{
		printf("%d ",e);
	}
	int n;
	printf("\nnhap so nguyen n: ");
	scanf("%d",&n);
	int fac=1,tong=0;
	for(;n>0;n--)
	{
		tong +=n;
		fac *=n;
    }
    
	printf("\n bai 3 tong chuoi n = %d ", tong);
	printf("\n bai 4 tich giai thua n = %d ", fac);
	return 0;
}
