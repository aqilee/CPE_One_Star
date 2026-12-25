#include<stdio.h>

int main()
{
	int n; scanf("%d", &n);
	int t;
	for(int inp = 1 ; inp <= n ; inp++) {
		int cost[36] = {0};
		for(int i = 0 ; i < 36 ; i++) scanf("%d", &cost[i]);

		printf("Case %d:\n", inp);
		scanf(" %d", &t);
		int test;
		for(int testinp = 1 ; testinp <= t ; testinp++) {
      int total[37]= {-1, -1, 0};
			scanf("%d", &test);
			for(int i = 2 ; i <= 36 ; i++) {
				int tmp = test;
				if(test == 0) total[i] = cost[0];
				else {
					while(tmp > 0) {
						total[i] += cost[(tmp%i)];
						tmp /= i;
					}
				}
			}

			int min = 100000;
			for(int i = 2 ; i <= 36 ; i++) if(min > total[i]) min = total[i];

			printf("Cheapest base(s) for number %d: ", test);
			for(int i = 2 ; i <= 36 ; i++) if(total[i] == min) printf("%d ", i);
			printf("\n");
		}
	}
	return 0;
}
