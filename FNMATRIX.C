/*Read,print,add,multiply and find transpose of a matrix
 using user defined functions_PARVATHY46*/
#include<stdio.h>
#include<conio.h>
void read(int [20][20],int,int);
void print(int [20][20],int,int);
void add(int [20][20],int[20][20],int,int,int,int);
void multiply(int [20][20],int [20][20],int [20][20],int,int,int,int);
void transpose(int [20][20],int,int);
void main()
{
  int r1,r2,c1,c2,a[20][20],b[20][20],c[20][20],op;
  clrscr();
  printf("Enter the number of rows and columns of Matrix 1: ");
  scanf("%d%d",&r1,&c1);
  printf("\nEnter the number of rows and columns of Matrix 2: ");
  scanf("%d%d",&r2,&c2);
  printf("\nEnter the elements of Matrix 1: ");
  read(a,r1,c1);
  printf("\nEnter the elements of Matrix 2: ");
  read(b,r2,c2);
  printf("\nMatrix 1: ");
  print(a,r1,c1);
  printf("\nMatrix 2: ");
  print(b,r2,c2);
  printf("\n1.Addition\n2.Multiplication\n3.Transpose\n");
  printf("Choose an operation: ");
  scanf("%d",&op);
  switch(op)
  {
    case 1 :
      printf("\nSum:\t  ");
      add(a,b,r1,c1,r2,c2);
      break;
    case 2 :
      printf("\nProduct:  ");
      multiply(a,b,c,r1,c1,r2,c2);
      break;
    case 3:
      printf("\nTranspose: ");
      transpose(a,r1,c1);
      break;
    default:
      printf("\nInvalid operation chosen");
      break;
  }
  getch();
}
void read(int x[20][20],int r,int c)
{
  int i,j;
  for(i=0;i<r;i++)
  {
    for(j=0;j<c;j++)
    {
      scanf("%d",&x[i][j]);
    }
  }
}
void print(int x[20][20],int r,int c)
{
l  int i,j;
  for(i=0;i<r;i++)
  {
    for(j=0;j<c;j++)
    {
      printf("%4d",x[i][j]);
    }
    printf("\n\t  ");
  }
}
void add(int x[20][20],int y[20][20],int r,int c,int m,int n)
{
  int i,j,g[20][20];
  if((r==m)&&(c==n))
  {
    for(i=0;i<r;i++)
    {
      for(j=0;j<c;j++)
      {
	g[i][j]=x[i][j]+y[i][j];
      }
    }
    print(g,r,c);
  }
  else
  {
    printf("Matrix addition cannot be done");
  }
}
void multiply(int x[20][20],int y[20][20],int z[20][20],int r,int c,int m,int n)
{
  int i,j,k;
  if(c==m)
  {
    for(i=0;i<r;i++)
    {
      for(j=0;j<n;j++)
      {
	z[i][j]=0;
	for(k=0;k<c;k++)
	{
	  z[i][j]=z[i][j]+x[i][k]*y[k][j];
	}
      }
    }
    print(z,r,n);
  }
  else
  {
    printf("\nMatrix Multiplication cannot be done");
  }
}
void transpose(int x[20][20],int r,int c)
{
  int i,j;
  for(i=0;i<r;i++)
  {
    for(j=0;j<c;j++)
    {
      printf("%d\t",x[j][i]);
    }
    printf("\n\t   ");
  }
}