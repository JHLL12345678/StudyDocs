//#include <stdio.h>//并查集   --->高效处理 集合 的 合并 和 查询
//#define MAX 10000
//int p[MAX * 2];
//int s[MAX * 2];
//void Init(int n) {
//	for (int i = 0; i < n; i++){
//		p[i] = i;
//		s[i] = 1;
//	}
//
//}
///// <summary>
///// 递归查找x所在的根节点
///// </summary>
///// <param name="x">需要查找的数</param>
///// <returns>集合的根节点</returns>
//int Fine(int x) {
//	if (p[x] == x)
//		return x;
//	return p[x] =Fine(p[x]);
//}
///// <summary>
///// 合并一个集合
///// </summary>
///// <param name="x">第一个数</param>
///// <param name="y">第二个数</param>
//void Union(int x,int y){
//	int tx = Fine(x), ty = Fine(y);
//	if (tx != ty)
//		if (s[tx] > s[ty]) {
//			p[ty] = tx;
//			s[tx] += s[ty];
//		}
//		else {
//			p[tx] = ty;
//			s[ty] += s[tx];
//		}
//}
