#include <REGX51.H>
sbit r1=P1^0;
sbit r2=P1^1;
sbit r3=P1^2;
sbit c1=P1^4;
sbit c2=P1^5;
sbit c3=P1^6;
sbit c4=P1^7;
sbit rs=P2^0;
sbit rw=P2^1;
sbit en=P2^2;
int i;
void dat(char a)
{
	P3=a;
	rs=1;
	rw=0;
	en=1;
	for(i=0;i<100;i++);
	en=0;
}
void cmd(char cm)
{
	P3=cm;
	rs=0;
	rw=0;
	en=1;
	for(i=0;i<100;i++)
	en=0;
}
void string(char *str)
{
	while(*str)
	{
		dat(*str);
		str++;
	}
}
		
int main()
{

	P2=0x00;
	P3=0x00;
	P1=0XFF;
	cmd(0x38);
	cmd(0x0c);
	cmd(0x06);
	cmd(0x01);
	cmd(0x10);
	//string("hello");
	
	while(1)
	{
			r1=r2=r3=1;
		c1=c2=c3=c4=1;
		r1=0;r2=r3=1;
		if(c1==0)
		{
			while(c1==0);
			dat('1');
		}
		if(c2==0)
		{
			while(c2==0);
			dat('4');
		}
		if(c3==0)
		{
			while(c3==0);
			dat('7');
		}
		if(c4==0)
		{
			while(c4==0);
				dat('*');
		}
		r1=r3=1;r2=0;
		if(c1==0)
		{
			while(c1==0);
			dat('2');
		}
			if(c2==0)
		{
			while(c2==0);
			dat('5');
		}
			if(c3==0)
		{
			while(c3==0);
			dat('8');
		}
			if(c4==0)
		{
			while(c4==0);
			dat('0');
		}
		r1=r2=1;r3=0;
		if(c1==0)
		{
			while(c1==0);
			dat('3');
		}
		if(c2==0)
		{
			while(c2==0);
			dat('6');
		}
			if(c3==0)
		{
			while(c3==0);
			dat('9');
		}
			if(c4==0)
		{
			while(c4==0);
			dat('#');
		}
	}
			
}