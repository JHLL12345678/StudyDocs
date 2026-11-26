//#include <stdio.h>
//#include <stdlib.h>
//#include <string.h>
//int arr[150];
//int lengthOfLongestSubstring(char* s) {
//	memset(arr, 0, sizeof(arr));
//	int l = 0, ans = 0;
//	for (int r = 0;s[r]; r++)
//	{
//		arr[s[r]]++;
//		while (arr[s[r]] > 1) {
//			arr[s[l]]--;
//			l++;
//		}
//		if (ans < r - l + 1)
//			ans = r - l + 1;
//	}
//	return ans;
//}
//int main() {
//	char* s = "abcabcbb";
//	printf("%d", lengthOfLongestSubstring(s));
//}