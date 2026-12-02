//1. write a program to enter two numbers and find their sum.
//#include<stdio.h>
//void main()
//{
//	int a,b,c;
//	printf("Enter two number:");
//	scanf("%d%d",&a,&b);
//	c=a+b;
//	printf("Sum=%d",c);
//}
//2. write ac program to enter two number and perform all arithmetic operations.
//#include<stdio.h>
//void main()
//{
//	int a,b;
//	printf("Enter two nuimber");
//	scanf("%d%d",&a,&b);
//	printf("sum=%d\n",a+b);
//	printf("subtraction=%d\n",a-b);
//	printf("multiplication=%d\n",a*b);
//	printf("division=%d\n",a/b); 
//	printf("modulus=%d\n",a%b);                                                                                                                                                       
//}
//3. write a c program to enter lenght and breadth of a rectangle and find its perimeter.
//#include<stdio.h>
//void main()
//{
//	float l,b,perimeter;
//	printf("Enter lenght and breadth");
//	scanf("%f%f",&l,&b);
//	perimeter=2*(l+b);
//	printf("perimeter=%.1f",perimeter);
//}
//4. write a c program to enter length and breadth of a rectangle and find the area.
//#include<stdio.h>
//void main()
//{
//	float l,b,area;
//	printf("Enter length and breadth:");
//	scanf("%f%f",&l,&b);
//	area=l*b;
//	printf("Area=%.1f",area);
//}
//
//5. write a c program to enter radius of a circle and find its diameter, circumferenc and area.
//#include<stdio.h>
//void main()
//{
//	float r,d,c,a;
//	printf("Enter radius");
//	scanf("%f",&r);
//	d=2*r;
//	printf("diameter=%.1f\n",d);
//	c=3.14*d;
//	printf("circumference=%.1f\n",c);
//	a=3.14*r*r;
//	printf("area=%.1f\n",a);
//}
//6. write a c program to enter length in centimeter in convert it into meter and kilometer.
//#include<stdio.h>
//void main()
//{
//	float cm,m,km;
//	printf("Enter length in centimeter:");
//	scanf("%f",&cm);
//	m=cm/100;
//	printf("Meter=%.2f\n",m);
//	km=cm/100000;
//	printf("kilometer=%.2f\n",km);
//}
//7. write a c program to enter temperature in celsius and convert it into fahrenheit.
//#include<stdio.h>
//void main()
//{
//	float c,f;
//	printf("Enter temperature in celsius:");
//	scanf("%f",&c);
//	f=(9.0/5.0)*c+32.0;
//	printf("Fahrenheit=%.2f",f);
//}
//8. write a c program to enter temperature in fahrenheit and convert into celsius .
//#include<stdio.h>
//void main()
//{
//	float f,c;
//	printf("Enter temperature in fahrenheit:");
//	scanf("%f",&f);
//	c=5*(f-32)*5/9;
//	printf("celsius=%.2f",c);
//}
//9. write a c program to convert days into year , weeks and days
//#include<stdio.h>
//void main()
//{
//	int days,year,weeks;
//	printf("Enter days:");
//	scanf("%d",&days);
//	year=days/365;
//	printf("Year=%d\n",year);
//	weeks=(days%365)/7;
//	printf("Weeks=%d\n",weeks);
//	days=(days%365)%7;
//	printf("Days=%d\n",days);
//}
//10. write a c program find power of any number n^y (x^Y).
//#include<stdio.h>
//#include<math.h>
//void main()
//{
//	float x,y,z;
//	printf("Enter Number:");
//	scanf("%f",&x);
//	printf("Enter Power:");
//	scanf("%f",&y);
//	y=pow(x,y);
//	printf("Power=%.2f",y);
//}
//11. write a c program enter any number and calculate its square root.
//#include<stdio.h>
//#include<math.h>
//void main()
//{
//	float x,y;
//	printf("Enter number:");
//	scanf("%f",&x);
//	y=sqrt(x);
//	printf("%.2f",y);
//}
//12. write a c program enter two angles of a triangle and find the third angles.
//#include<stdio.h>
//void main()
//{
//	float a,b,tr;
//	printf("Enter two angles");
//	scanf("%f%f",&a,&b);
//	tr=180-(a+b);
//	printf("Third angles=%.2f",tr);
// }
//13. write a c program enter base and height of a triangle and find its angle.

//14. write a c program to calculate area of an equilateral triangle.
//#include<stdio.h>
//#include<math.h>
//void main()
//{
//	float a,ar;
//	printf("Enter side of triangle:");
//	scanf("%f",&a);
//	ar=(sqrt(3.0)/4)*a*a;
//	printf("ar=%.2f",ar);
//}
//15. write a c program to enter marks of five subjects and calculate total ,average and percentage
//#include<stdio.h>
//void main()
//{
//	float h,e,m,s,c,t,per,aver;
//	printf("Enter hindi marks:");
//	scanf("%f",&h);
//	printf("Enter english marks:");
//	scanf("%f",&e);
//	printf("Enter maths marks:");
//	scanf("%f",&m);
//	printf("Enter science marks:");
//	scanf("%f",&s);
//	printf("Enter computer marks:");
//	scanf("%f",&c);
//	t=h+e+m+s+c;
//	printf("total=%.2f\n",t);
//	aver=(h+e+m+s+c)/5.0;
//	printf("average=%.2f\n",aver);
//	per=t/5;
//	printf("percetage%.2f\n",per);
//}
//16.write a c program to enter P,T,R calculate simple interest.
//#include<stdio.h>
//void main()
//{
//	float p,t,r,si;
//    printf("Enter Principal:");
//	scanf("%f",&p);
//	printf("Enter Time:");
//	scanf("%f",&t);
//	printf("Enter Rate of Interest:");
//	scanf("%f",&r);
//	si=(p*t*r)/100;
//	printf("Simple interest:%.2f",si);
//}
//17. write a c program to enter P,T,R calculate compound interest.
//#include<stdio.h>
//#include<math.h>
//void main()
//{
//	float p,t,r,ci;
//    printf("Enter Principal:");
//	scanf("%f",&p);
//	printf("Enter Time:");
//	scanf("%f",&t);
//	printf("Enter Rate of Interest:");
//	scanf("%f",&r);
//	ci=p*pow((1+r/100),t)-p;
//	printf("Compound interest:%.2f",ci);
//	}


//Basic Arithmetic

//sum

//#include<stdio.h>
//void main()
//{
//int a,b,sum;
//printf("Enter first number");
//scanf("%d",&a);
//printf("Enter the second number");
//scanf("%d",&b);
//sum=a+b;
//printf("sum %d",sum);
//}

//#include<stdio.h>
//void main()
//{
//	int a,b,sum;
//	printf("Enter two number");
//	scanf("%d%d",&a,&b);
//	sum=a+b;
//	printf("sum%d",sum);
//}

//difference (-)
//#include<stdio.h>
//void main()
//{
//	int a,b,difference;
//	printf("Enter first number");
//	scanf("%d",&a);
//	printf("Enter second number");
//	scanf("%d",&b);
//	difference=a-b;
//	printf("defference%d",difference);
//}
//#include<stdio.h>
//void main()
//{
//	int a,b,deff;
//	printf("Enter two number");
//	scanf("%d%d",&a,&b);
//	deff=a-b;
//	printf("defference%d",deff);
//}

//product(*)
//#include<stdio.h>
//void main()
//{
//	int a,b,product;
//	printf("Enter first number");
//	scanf("%d",&a);
//	printf("Enter second number");
//	scanf("%d",&b);
//	product=a*b;
//	printf("product%d",product);
//}

//#include<stdio.h>
//void main()
//{
//	int a,b,pro;
//	printf("Enter two number");
//	scanf("%d%d",&a,&b);
//	pro=a*b;
//	printf("product%d",pro);
//}

//quotient(/)
//#include<stdio.h>
//void main()
//{
//	int a,b,quot;
//   printf("Enter first number");
//    scanf("%d",&a);
//    printf("Enter second number");
//    scanf("%d",&b);
//    quot=a/b;
//    printf("quotient%d",quot);
//}

//#include<stdio.h>
//void main()
//{
//	int a,b,quot;
//	printf("Enter two number");
//	scanf("%d%d",&a,&b);
//	quot=a/b;
//	printf("quotient%d",quot);
//}
//remainder (Modulus Operator%)
//#include<stdio.h>
//void main()
//{
//	int a,b,remainder;
//	printf("Enter first number");
//	scanf("%d",&a);
//    printf("Enter second number");
//    scanf("%d",&b);
//    remainder=a%b;
//    printf("remainder%d",remainder);
//}

//#include<stdio.h>
//void main()
//{
//	int a,b,remai;
//	printf("Enter two number");
//	scanf("%d%d",&a,&b);
//	remai=a%b;
//	printf("remainder%d",remai);
//}
//average
//#include<stdio.h>
//void main()
//{
//	int a,b,c,ave;
//	printf("Enter three number:");
//	scanf("%d%d%d",&a,&b,&c);
//	ave=(a+b+c)/3;
//	printf("Average=%d",ave);
//}

//#include<stdio.h>
//void main()
//{
//	int a,b,c,d,e,avg;
//	printf("Enter five number:");
//	scanf("%d%d%d%d%d",&a,&b,&c,&d,&e);
//	avg=(a+b+c+d+e)/5;
//	printf("Average=%d",avg);
//}
//square
//#include<stdio.h>
//void main()
//{
//	int n,s;
//	printf("Enter number:");
//	scanf("%d",&n);
//	s=n*n;
//	printf("square=%d",s);
//}
//cube
//#include<stdio.h>
//void main()
//{
//	float n,c;
//	printf("Enter number:");
//	scanf("%f",&n);
//	c=n*n*n;
//	printf("cube=%.1f",c);
//}
//square root
#include<stdio.h>
//#include<math.h>
//void main()
//{
//	float x,y;
//	printf("Enter number:");
//	scanf("%f",&x);
//	y=sqrt(x);
//	printf("square root:%.2f",y);
//}

//Geometry

//Find the area of a rectangle. 
//#include<stdio.h>
//void main()
//{
//	float l,w,area;
//	printf("Enter length or width:");
//	scanf("%f%f",&l,&w);
//	area=l*w;
//	printf("area of rectangle=%.1f",area);
//}
//Find the perimeter of a rectangle. 
//#include<stdio.h>
//void main()
//{
//	float l,w,perimeter;
//	printf("Enter length or width:");
//	scanf("%f%f",&l,&w);
//	perimeter=2*(l+w);
//	printf("perimeter of a rectangle=%.1f",perimeter);
//}
//	Find the area of a square.
//#include<stdio.h>
//void main()
//{
//	float a,area;
//	printf("Enter area of a square:");
//	scanf("%f",&a);
//	area=a*a;
//	printf("Area of a square=%.2f",area);
//}
//Find the perimeter of a square. 
//#include<stdio.h>
//void main()
//{
//	float a,squ;
//	printf("Enter perimeter of a square:");
//	scanf("%f",&a);
//	squ=4*a;
//	printf("perimeter of a square=%.2f",squ);
//}



#include<stdio.h>

int main()
{
    printf("Enter expression: ");

    int n1, n2;
    char op;

    scanf("%d", &n1);
    scanf(" %c", &op);
    scanf("%d", &n2);

    if(op == '+')
    {
        printf("%d", n1+n2);
    }
    else if(op == '-')
    {
        printf("%d", n1-n2);
    }
    else if(op == '*')
    {
        printf("%d", n1*n2);
    }
    else if(op == '/')
    {
        if(n2 != 0)
            printf("%d", n1/n2);
        else
            printf("Cannot divide by zero");
    }
    else
    {
        printf("Invalid operator");
    }

    return 0;
}
