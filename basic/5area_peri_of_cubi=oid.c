//cal perimeter& area of a cuboid   
#include<stdio.h>
void main()
{
    int l,b,h,ar,peri;
    printf("Enter lenghth,breadth & height= ");
    scanf("%d%d%d",&l,&b,&h);
    peri=4*(l+b+h);
    ar= 2*(l*b+b*h+l*h);
    printf("area = %d & perimeter =%d ",ar,peri);


}