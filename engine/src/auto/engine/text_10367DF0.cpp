// --- repacked from src/auto/engine/func_10368AB0.c (0x10368AB0) ---
struct Item8AB {
    int f00, f04;
    void *key;
};

struct Item8AB *func_10368AB0(void *key, void **list)
{
    if (list) {
        void **p = list + 1;
        struct Item8AB *it;
        while ((it = (struct Item8AB *)*p) != 0) {
            p++;
            if (it->key == key) {
                return it;
            }
        }
    }
    return 0;
}
