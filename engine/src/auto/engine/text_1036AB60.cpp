// --- repacked from src/auto/engine/w2_func_1036AEF0.c (0x1036AEF0) ---
typedef struct Item { int pad[4]; int val; } Item; int func_1036AEF0(Item** a, Item** b) { return (*a)->val - (*b)->val; }

// --- repacked from src/auto/engine/func_1036B840.c (0x1036B840) ---
int func_1036B840(const float **a, const float **b)
{
    if (**a > **b) {
        return 1;
    }
    return -1;
}

// --- repacked from src/auto/engine/w2_func_1036B870.c (0x1036B870) ---
typedef struct Item { int pad[3]; int val; } Item;
int func_1036B870(Item** a, Item** b) {
    return (*a)->val - (*b)->val;
}
