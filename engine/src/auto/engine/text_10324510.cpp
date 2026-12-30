// --- repacked from src/auto/engine/w8_func_10324BB0.c (0x10324BB0) ---
extern void *(__stdcall *D_10757768)(void *p, int sz);
struct Bucket { int f0; char **items; int count; int f0c; int f10; };
struct Item { int pad[0x23c/4]; int idx; };
void __cdecl func_10324BB0(struct Bucket *b, int idx, struct Item *item)
{
    struct Bucket *bk = &b[idx];
    bk->items = (char **)D_10757768(bk->items, (bk->count + 1) * 4);
    item->idx = idx;
    bk->items[bk->count] = (char *)item;
    bk->count++;
}

// --- repacked from src/auto/engine/w8_func_10324FC0.c (0x10324FC0) ---
extern void *(__stdcall *D_10757768)(void *p, int sz);
struct Bucket { int f0; int f4; int f8; char **items; int count; };
struct Item { int pad[0x154/4]; int idx; };
void __cdecl func_10324FC0(struct Bucket *b, int idx, struct Item *item)
{
    struct Bucket *bk = &b[idx];
    bk->items = (char **)D_10757768(bk->items, (bk->count + 1) * 4);
    item->idx = idx;
    bk->items[bk->count] = (char *)item;
    bk->count++;
}
