// --- repacked from src/auto/engine/w2_func_10377FA0.c (0x10377FA0) ---
typedef struct Item { int pad[15]; unsigned int flags; } Item;
int func_10377FA0(Item** a, Item** b) {
    return (int)(((*a)->flags & 0x1ff) - ((*b)->flags & 0x1ff));
}
