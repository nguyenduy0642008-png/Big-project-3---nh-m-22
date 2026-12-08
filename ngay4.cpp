#include <stdio.h>
	int main()
{
	/*int a,c;// a la so tuoi , b laf so diem , c laf kieemr tra so chan le 
	float b;
	printf("tuoi cua ban la \n");
	scanf("%d",&a);
	printf("diem cua ban laf \n");
	scanf("%f",&b);
	printf("1 so nguye bat ky \n");
	scanf("%d",&c);
	// danh gia tuoi a
	if (a>=18)   
    {
	printf(" ban dax du tuoi \n");
    }	
	else if(a>0)
    {
	printf("ban chua du tuoi \n");
	}
	else 
	{
		printf("du lieu sai \n");
	}
	// danh gia diem b
	if (b>10 || b<0)
    {
	printf("du lieeu sai \n");
	}
	else if (b >= 8.5)
    {
	printf("dat danh hieu gioi\n");
	}	
	else if (b >= 6,5)
    {
	printf("dat danh hieu kha\n");
	}	
	else if (b>=5)
	{
	printf("dat danh hieu trung binh \n");
	}
	else
	{
    printf("dat danh hieu yeu \n");		
	}
	// danh gia chan le c
	if (c%2==0)
    {
	printf(" c laf sa chan ");
    }	
	else
    {
	printf(" c la so le ");
    }
    */
    // lam bai tap so sanh 3 so
    int m,n,p;
    printf(" nhap 3 so nguyen bat ky");
    scanf("%d%d%d", &m,&n,&p);
    int s=0;
    if (m>=n)
    {
    	s=m;
	}
	else 
	{
		s=n;
	}
	
	if (s>=p)
	{
		printf("so lon nhat la %d",s);
	}
	else 
	{
		printf("so lon nhat la %d",p);
	}
    return 0;
}
