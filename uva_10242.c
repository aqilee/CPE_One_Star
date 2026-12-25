#include<stdio.h>

typedef struct Coordinate{
  double x;
  double y;
} coo;

int main()
{
  coo point[4];
  while(scanf(" %lf %lf %lf %lf %lf %lf %lf %lf", &point[0].x, &point[0].y, &point[1].x, &point[1].y, &point[2].x, &point[2].y, &point[3].x, &point[3].y)!=EOF){
    int match1, match2;
    for(int i = 0 ; i < 4 ; i++) {
      for(int j = 0 ; j < i ; j++){
        if(point[i].x == point[j].x && point[i].y == point[j].y){
          match1 = i; 
          match2 = j;
        } 
      }
    }

    coo sum={0,0};
    for(int i = 0 ; i < 4 ; i++){
      if(i == match1 || i == match2) continue;
      else{
        sum.x+=point[i].x;
        sum.y+=point[i].y;
      }
    }

    sum.x-=point[match1].x;
    sum.y-=point[match1].y;

    printf("%.3lf %.3lf\n", sum.x, sum.y);
  }
  return 0;
}
