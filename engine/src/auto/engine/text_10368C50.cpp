// --- repacked from src/auto/engine/func_10369A80.c (0x10369A80) ---
extern void *func_10369AB0(void *, int);
extern void func_103609E0(void **);
extern void func_10360B10(void *);

void func_10369A80(void **pp, int a1)
{
    void *n = func_10369AB0(*pp, a1);
    func_103609E0(pp);
    *pp = n;
    func_10360B10(n);
}
