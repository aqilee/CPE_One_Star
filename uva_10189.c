#include <stdio.h>

int main()
{
	int m, n, fields=1;
	char ch;
	while(scanf("%d %d", &m, &n)!=EOF){
		if(m == 0 && n == 0) break;

		int arr[102][102] = {0};
		for(int i = 1 ; i <= m ; i++) {
			for(int j = 1 ; j <= n ; j++) {
				scanf(" %c", &ch);
				if(ch == '*') arr[i][j] = -100;
				else if(ch == '.') arr[i][j] = 0;
			}
		}

		for(int i = 1 ; i <= m ; i++) {
			for(int j = 1 ; j <= n ; j++) {
				if(arr[i][j] < 0) {
					arr[i-1][j-1]++;
					arr[i-1][j]++;
					arr[i-1][j+1]++;
					arr[i][j-1]++;

					arr[i][j+1]++;
					arr[i+1][j-1]++;
					arr[i+1][j]++;
					arr[i+1][j+1]++;
				}
			}
		}

    printf("Field #%d:\n", fields);
    for(int i = 1 ; i <= m ; i++){
      for(int j = 1 ; j <= n ; j++){
        if(arr[i][j] < 0) printf("*");
        else printf("%d", arr[i][j]);
      }
      printf("\n");
    }
    fields++;
	}
	return 0;
}