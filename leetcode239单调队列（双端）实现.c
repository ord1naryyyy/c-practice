/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* maxSlidingWindow(int* nums, int numsSize, int k, int* returnSize) {
    int n = numsSize;
    int *ans = malloc(sizeof(int) * (n - k + 1));   /* 结果数组 */
    int *q   = malloc(sizeof(int) * n);             /* 存下标，一开始存的是nums数组所有的下标 
	                                                操作后存的是nums数组里符合窗口最大值元素在nums里的下标 */
    int head = 0, tail = 0, cnt = 0;

    for (int i = 0; i < n; i++) {
        if (head < tail /*判断队列是否空*/&& q[head] <= i - k) head++;    /*i的位置是窗口的最右边，k是窗口长度，head是窗口最左边，i-k得到的是左边的下标，
		                                                如果q[head]比i-k还小说明窗口该动了*/ 
        while (head < tail/*判断队列是否空*/&& nums[q[tail-1]] <= nums[i]) tail--;    /* ② 弹小的 */
        q[tail++] = i;                                               /* ③ 入队 */

        if (i >= k - 1) ans[cnt++] = nums[q[head]];      //i>=k-1->前两个元素不写进答案数组里/*填一格 */
    }
    *returnSize = cnt;      /* 告诉调用者数组有多长 */
    free(q);
    return ans;             /* 一次性返回整个数组 */
}

