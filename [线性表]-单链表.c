//#include <stdio.h>
//typedef struct {
//	int val, nxt;
//}node;
//node L[100000];
//int top = 10000-1;
//void insert(int x) {
//	int point = x % 10000;
//	while (L[point].nxt!=0) {point = L[point].nxt;}
//	int p = ++top;
//	L[p].val = x;
//	L[p].nxt = 0;
//	L[point].nxt = p;
//}
//void insertB(int x) {//头插法的代码(不一定使用现在的代码)
//	int p = ++top;
//	L[p].val = x;
//	L[p].nxt = L[((x % 10000) + 10000) % 10000].nxt;
//	L[((x % 10000) + 10000) % 10000].nxt = p;
//}
//int fine(int x,int *result) {
//	int point = L[x % 10000].nxt;
//	while (point!= 0) {
//		if (L[point].val == x)
//		{
//			*result = point;
//			return x;
//		}
//		point = L[point].nxt;
//	}
//	result = NULL;
//	return 0;
//}
//void update(int x) {
//	int p=-1;
//	fine(x, &p);
//	int b = ++top;
//	L[b].val = x;
//	L[b].nxt = L[((x % 10000) + 10000) % 10000].nxt;
//	L[((x % 10000) + 10000) % 10000].nxt = p;
//}
//int main() {
//
//}