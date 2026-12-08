// ngayf 3 
#include<stdio.h>
int main()
{
//	bài 1 , tông hi?u thuong tich 
	int a,b;
	printf("nh?p 2 so nguyen : ");
	scanf("%d%d",&a,&b);
	printf("tong = %d\n",a+b);
	printf("hieu = %d\n",a-b);
	printf("tich = %d\n",a*b);
	printf("thuong lay nguyen = %d\n",a/b);
	printf("thuong lay du = %d\n",a%b);
//	bai 2 chia laasy so thuc 
    printf(" chia so thuc a/b = %f\n", (float)a/b);
	
	//bai 3 +=/ -=/ *=//=
	a +=b ;
	printf(" ket qua += = %d\n",a);
	a-=b;
	printf(" ket qua -= = %d\n",a);
	a*=b;
	printf(" ket qua *= = %d\n",a);
	a/=b;
	printf(" ket qua /= = %d",a);
	
	return 0;
	
}
