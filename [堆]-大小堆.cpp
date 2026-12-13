//#include <iostream>
//#include <algorithm>
//#include <vector>
//#include <queue>
//using namespace std;
//大小堆
//int pq[100000];
//int h=0;
//void _swap(int *a,int *b) {
//	int t = *a;
//	*a = *b;
//	*b = t;da
//}
//void DownAdjust(int k,int n) {
//	int i = k, j = i * 2;
//	while (j <= n) {
//		if (j + 1 <= n && pq[j + 1] > pq[j]) j++;
//		if (pq[i] < pq[j]){
//			_swap(&pq[i], &pq[j]);
//			i = j;
//			j = i * 2;
//		}
//		else {break;}
//	}
//}
//void push(int val) {
//	pq[++h] = val;
//	int i = h, j = i / 2;
//	while (j != 0) {
//		if (pq[i] > pq[j]) {
//			_swap(&pq[i], &pq[j]);
//			i = j;
//			j = i / 2;
//		}
//		else break;
//	}
//}
//void Heapsort(int n) {
//	for (int i = n/2; i >=1 ; i--){
//		DownAdjust(i, n);
//	}
//	h = n;
//}
//int pop(){
//	if (h < 1) {
//		cout << "没有元素可去除\n";
//		return 0;
//	}
//	int temp = pq[1];
//	_swap(&pq[1], &pq[h]);
//	DownAdjust(1, --h);
//	return temp;
//}
//
//int main() {
//	int q;
//	while (cin >> q&& q != 114514) {
//		if (q==1) {
//			int n;
//			cin >> n;
//			while (n--) {
//				int val;
//				cin >> val;
//				push(val);
//			}
//		}
//		else{//查找并去掉堆顶
//			cout << pop()<<endl;
//		}
//	}
//
//}