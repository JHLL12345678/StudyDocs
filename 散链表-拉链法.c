//#include <stdio.h>
//#define IDV 13
//#define MAXN 10000
//typedef struct { int val, nxt; } node;
//
//node arr[MAXN];
//int top = IDV - 1;          // 数据节点从 arr[13] 起
//
//int main() {
//    int x;
//    for (int i = 0; i < MAXN; i++) arr[i].nxt = 0;
//
//    // 插入
//    while (scanf("%d", &x) == 1 && x != -114514) {
//        if (top + 1 >= MAXN) break;
//        int point = x % IDV;
//        while (arr[point].nxt != 0) point = arr[point].nxt;
//        int node = ++top;
//        arr[node].val = x;
//        arr[node].nxt = 0;
//        arr[point].nxt = node;
//    }
//
//    // 查找
//    while (scanf("%d", &x) == 1 && x != -114514) {
//        int point = arr[x % IDV].nxt;   // 跳过桶头
//        int found = 0;
//        while (point != 0) {            // 到链尾也检查
//            if (arr[point].val == x) { found = 1; break; }
//            point = arr[point].nxt;
//        }
//        printf("该值%d%s表中\n", x, found ? "在" : "不在");
//    }
//    return 0;
//}