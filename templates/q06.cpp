const int MaxSize = 1000;
struct SqList { int data[MaxSize]; int length; };

bool MergeSorted(const SqList &A, const SqList &B, SqList &C) {
    if (&C == &A || &C == &B) return false;
    if (A.length + B.length > MaxSize) return false;
    int i = 0, j = 0, k = 0;
    // 第一步：每次选择两表当前较小的元素
    while (i < A.length && j < B.length) {
        if (A.data[i] <= B.data[j]) C.data[k++] = A.data[i++];
        else C.data[k++] = B.data[j++];
    }
    // 第二步：直接复制尚未处理完的后缀
    while (i < A.length) C.data[k++] = A.data[i++];
    while (j < B.length) C.data[k++] = B.data[j++];
    C.length = k;
    return true;
}
