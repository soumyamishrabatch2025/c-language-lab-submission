#include<stdio.h>
void main() {
 int a,b;
	printf("Enter two numbers: ");
    scanf("%d %d",&a,&b );

	printf(a<b? "%d < %d: True\n": "%d < %d: False\n",a,b);
	printf(a<=b? "%d <= %d: True\n": "%d <= %d: False\n",a,b);
	printf(a>b? "%d > %d: True\n": "%d > %d: False\n",a,b);
	printf(a>=b? "%d >= %d: True\n": "%d >= %d: False\n",a,b);
	printf(a==b? "%d == %d: True\n": "%d == %d: False\n",a,b);
	printf(a!=b? "%d != %d: True\n": "%d != %d: False\n",a,b);
}
