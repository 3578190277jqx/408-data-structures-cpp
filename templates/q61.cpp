const int Capacity = 101;
enum State { EMPTY, OCCUPIED, DELETED };
struct HashTable { int key[Capacity]; State state[Capacity]; };

int Hash(int key) {
    return (key % Capacity + Capacity) % Capacity; // 规范负数余数
}
void InitHash(HashTable &H) {
    for (int i = 0; i < Capacity; ++i) H.state[i] = EMPTY;
}
int HashSearch(const HashTable &H, int key) {
    int start = Hash(key);
    for (int step = 0; step < Capacity; ++step) {
        int i = (start + step) % Capacity;
        if (H.state[i] == EMPTY) return -1; // 从未使用的槽可终止查找
        if (H.state[i] == OCCUPIED && H.key[i] == key) return i;
        // 已删除槽不能终止：后面可能仍有冲突键
    }
    return -1;
}
bool HashInsert(HashTable &H, int key) {
    int start = Hash(key), firstDeleted = -1;
    for (int step = 0; step < Capacity; ++step) {
        int i = (start + step) % Capacity;
        if (H.state[i] == OCCUPIED) {
            if (H.key[i] == key) return false;
        } else if (H.state[i] == DELETED) {
            if (firstDeleted == -1) firstDeleted = i;
        } else {
            // 第一步：遇到空槽后，优先复用先前找到的删除槽
            if (firstDeleted != -1) i = firstDeleted;
            H.key[i] = key;
            H.state[i] = OCCUPIED;
            return true;
        }
    }
    if (firstDeleted == -1) return false;
    H.key[firstDeleted] = key;         // 第二步：无空槽但有删除槽也能插入
    H.state[firstDeleted] = OCCUPIED;
    return true;
}
bool HashDelete(HashTable &H, int key) {
    int i = HashSearch(H, key);
    if (i == -1) return false;
    H.state[i] = DELETED;              // 保留探测链，不能设成 EMPTY
    return true;
}
