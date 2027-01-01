// --- repacked from src/auto/engine/func_10374600.c (0x10374600) ---
typedef struct Item10374600 {
    int f00;
    int f04;
    int f08;
} Item10374600;

typedef struct Arr10374600 {
    int f00;
    Item10374600 *items[1];
} Arr10374600;

extern int func_10360930(Arr10374600 *);
extern Arr10374600 *func_10360990(int);
extern void func_1035FDC0(Arr10374600 **, int);
extern int func_10376780(int, Arr10374600 *);
extern void func_103609E0(Arr10374600 **);
extern int D_1094A5AC;

int __cdecl func_10374600(Arr10374600 *arr) {
    Arr10374600 *tmp = func_10360990(func_10360930(arr));
    int res;
    if (arr) {
        Item10374600 **p = arr->items;
        Item10374600 *it = *p;
        while (it) {
            p++;
            func_1035FDC0(&tmp, it->f08);
            it = *p;
        }
    }
    res = func_10376780(D_1094A5AC - 1, tmp);
    func_103609E0(&tmp);
    return res;
}
