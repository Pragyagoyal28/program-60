#include<stdio.h>
#include<conio.h>
#include<string.h>
void main()
{
	char pan[10]={"ASdFG5766G"};
	int i,len,flag=1;
	clrscr();
	printf("enter your pan number");
	gets(pan);
	printf("\npan number:%s\n",pan);
	len=strlen(pan);
	if(len==10)
	{
		for(i=0;i<=len;i++)
	{
	if(i>=0 && i<=4|| i==9)
	{
		if(!(pan[i]>=65 && pan[i]<=90))
	{
		printf("%c",pan[i]);
	flag=0;
	}
	}
	if(i>=5 && i<=8)
	{
		if(!(pan[i]>=47 &&pan[i]<=57))
	{
	printf("%c",pan[i]);
	flag=0;;
	   }
	}
	}
	}
	else
	{
	flag =0;
	}
	if(flag==1)
	{
	printf("\n valid");
	}
	else
	{
	printf("\n invalid");
	}
	getch();
}











