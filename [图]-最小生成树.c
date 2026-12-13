//#include <stdio.h>
//#include <stdlib.h>
//#include <string.h>
//#define MAX 1000
//#define INF 1145146787
//
//int LJB[MAX][MAX];
//int Prim(int G[MAX][MAX],int n,int v) {
//	int lowcost[MAX];
//	int sum = 0;
//	for (int i = 1; i <= n; i++)
//	{
//		if (i == v)
//			lowcost[i] = 0;
//		else
//			lowcost[i] = G[i][v];
//	}
//	for (int i = 1; i <=n-1 ; i++)
//	{
//		int min = INF;
//		int k = -1;
//		for (int j = 1; j <= n; j++)
//		{
//			if (lowcost[j] != 0 && lowcost[j] < min){
//				min = lowcost[j];
//				k = j;
//			}
//		}
//		lowcost[k] = 0;
//		sum+=min;
//		for (int j = 1; j <=n ; j++)
//		{
//			if (lowcost[j] != 0 && G[j][k] < lowcost[j])
//				lowcost[j] = G[j][k];
//		}
//	}
//	return sum;
//}
//void Add(int u,int v,int k) {
//	LJB[u][v] = k;
//	LJB[v][u] = k;//双向图加
//}
//int main() {
//	int n;
//	scanf("%d",&n);
//	memset(LJB,INF,sizeof(LJB));
//	for (int i = 0; i < n; i++)
//	{
//		int u, v, k;
//		scanf("%d %d %d",&u,&v,&k);
//		Add(u,v,k);
//	}
//	printf("%d",Prim(LJB, n, 1));
//}