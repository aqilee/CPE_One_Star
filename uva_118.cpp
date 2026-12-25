#include<iostream>
#include<cstring>

const char directions[5] = "NESW";
int dx[4] = {0, 1, 0, -1};
int dy[4] = {1, 0, -1, 0};

struct Robot{
  int x;
  int y;
  int face;
};

void move(struct Robot &r, char move);
bool over(struct Robot r, int maxx, int maxy);

int main()
{
  int maxx, maxy;  scanf("%d %d", &maxx, &maxy);
  int world[maxx+1][maxy+1]; memset(world, 0, sizeof(world));
  char str[101], f;
  struct Robot robot;

  while(scanf("%d %d %c", &robot.x, &robot.y, &f)!=EOF){
    scanf(" %100[RFL]", str);
    bool lost = false;

    robot.face = strchr(directions, f)-directions;

    int oldx, oldy;
    for(int i = 0 ; i < strlen(str) ; i++){
      struct Robot robotNext = robot; //砲灰
      move(robotNext, str[i]);

      if(world[robot.x][robot.y] != 0 && over(robotNext, maxx, maxy))  continue;

      oldx = robot.x;
      oldy = robot.y;
      move(robot, str[i]);//砲灰確認沒問題 正式上工

      if(over(robot, maxx, maxy)){
        lost = true;
        printf("%d %d %c LOST\n", oldx, oldy, directions[robot.face]);
        world[oldx][oldy] = 1;
        break;
      }
    }

    if(!lost) printf("%d %d %c\n", robot.x, robot.y, directions[robot.face]);
  }
  return 0;
}

void move(struct Robot &r, char move){
  if(move == 'R') r.face = (r.face+1)%4;
  else if(move == 'L') r.face = (r.face+3)%4;
  else if (move == 'F')
  {
   r.x += dx[r.face];
   r.y += dy[r.face];
  }
}

bool over(struct Robot r, int maxx, int maxy){
  return r.x < 0 || r.y < 0 || r.x > maxx || r.y > maxy;
}