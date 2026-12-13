//#include <stdio.h>
//#include <stdbool.h>
//#define MAX 100
//bool vis[MAX];
//int G[MAX][MAX] = { { 0,1,1,1,0 },{ 1,0,0,1,1 },{ 1,0,0,0,0 },{ 1,1,0,0,0 },{ 0,1,0,0,0 } };
///// <summary>
///// DFS
///// </summary>
///// <param name="G">需要遍历的邻接表</param>
///// <param name="n">有多少个点</param>
///// <param name="u">顶点</param>
//void DFS(int G[MAX][MAX],int n,int u) {
//	printf("%d",u);
//	vis[u] = true;
//	for (int j = 0; j < n; j++){
//		if(G[u][j]==1&&vis[j]==false){
//			DFS(G, n, j);
//		}
//	}
//}
//void DFSTraverse(int G[MAX][MAX],int n) {
//	int cnt = 0;
//	for (int i = 0; i < n; i++){
//		vis[i] = false;
//	}
//	for (int i = 0; i < n; i++){
//		if (vis[i] == false) {
//			DFS(G, n, i);
//			cnt++;
//		}
//	}
//	if (cnt == 1)printf("lian");
//	else printf("bulian");
//}
//int main() {
//	
//	DFS(G, 5, 0);
//}