//#include <iostream>
//#include <vector>
//#include <queue>
//#include <algorithm>
//#define INF 99999999
//using namespace std;
//
//struct node {
//	int val, v;
//	node* next = nullptr;
//};
//int Fine(vector<node> edge, int u, int v) {
//	node* point = edge[u].next;
//	while (point != NULL) {
//		if (point->v == v)
//			return point->val;
//		point = point->next;
//	}
//	return INF;
//}
///// <summary>
///// 迪杰斯特拉算法
///// </summary>
///// <param name="n">点的个数</param>
///// <param name="v">开始的点</param>
//void Dijkstra(vector<node> edge,int n,int u) {
//	int sum = 0;
//	vector<int> dist(n,0);
//	vector<bool> flag(n);
//	for (int i = 0; i < n; i++){
//		dist[i]=Fine(edge,u,i);
//		flag[i] = false;
//	}
//	dist[u] = 0; flag[u] = true;
//	for (int i = 0; i < n-1; i++){
//		int k = -1, min = INF;
//		for (int j = 0; j < n; j++){
//			if (flag[j] == 0 && dist[j] < min) {
//				min = dist[j];
//				k = j;
//			}
//		}
//		if (k == -1) break;
//		flag[k] = true;
//		sum += dist[k];
//		for (int r = 0; r < n; r++){
//			if (flag[r] == 0) {
//				int t = Fine(edge, k, r);
//				if (t != INF&& dist[r] > dist[k] + t)
//					dist[r] = t+dist[k];
//			}
//		}
//	}
//	cout << sum;
//}
//int main() {
//	int n,q;
//	cin >> n>>q;
//	vector<node> edge(n);
//	for (int i = 0; i < q; i++){
//		int u, v, val;
//		cin >> u >> v >> val;
//		node* point = new node{ val,v };
//		point->next = edge[u].next;
//		edge[u].next = point;
//	}
//	cout << "输入点\n";
//	int u;
//	cin >> u;
//	Dijkstra(edge,n,u);
//}