#include<stdio.h>
#include<math.h>
#include<string.h>

const double PI = 3.141592653589793;
//23846264338327950288419716939937510
//58209749445923078164062862089986280
//34825342117067982148086513282306647
//093844609550582231725359408128;

int main()
{
  double s, a;
  char mode[4];

  while(scanf("%lf %lf %3s", &s, &a, mode)!=EOF){
    double dist = s + 6440.0; //distance to the center of the Earth

    double radian = a;
    if(strcmp(mode, "min")==0) radian *= (1.0/60.0);
    radian = fmod(radian, 360.0);
    if(radian > 180.0) radian = 360.0-radian;
    radian *= (PI/180.0);
    

    printf("%.6lf %.6lf\n", dist*radian, 2.0*dist*sin(radian/2.0));
  }
  return 0;
}
//3633.775503 3592.408346
//124.616509 124.614927
//5215.043805 5082.035982
