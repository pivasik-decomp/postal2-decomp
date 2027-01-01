// --- repacked from src/auto/engine/w88_e090.cpp (0x1032E090) ---
struct Vec3 {
    float x, y, z;
};
struct Mat3 {
    float m[3][4];
};
extern "C" void func_1032E090(const Vec3* a, const Vec3* b, Mat3* out) {
    out->m[0][0] = a->y * b->z - a->z * b->y;
    out->m[1][0] = a->z * b->x - a->x * b->z;
    out->m[2][0] = a->x * b->y - a->y * b->x;
}

// --- repacked from src/auto/engine/w84_e0d0b.cpp (0x1032E0D0) ---
struct NodeE0D0 {
    int pad0;
    int f04;
    char pad1[0x54 - 0x8];
    int f54;
    int f58;
    char pad2[0xb4 - 0x5c];
    int fb4;
    int fb8;
    char pad3[0x160 - 0xbc];
    int count;
    NodeE0D0* child;
    char pad4[0x170 - 0x168];
    float total;
    char pad5[0x198 - 0x174];
    int m1;
    int m2;
    char pad6[0x1b4 - 0x1a0];
    float o1;
    float s1;
    char pad7[0x1c0 - 0x1bc];
    float o2;
    float s2;
    char pad8[0x1dc - 0x1c8];
    NodeE0D0* next;
};
extern "C" void __stdcall func_1032D440(void* ctx, NodeE0D0* n, float w, int a, int b);
extern "C" void __stdcall func_1032E0D0(void* ctx, NodeE0D0* n, float w, int a, int b) {
    float child_w;
    if (!n->count)
        child_w = 0.0f;
    else
        child_w = n->total / (float)n->count;
    for (NodeE0D0* c = n->child; c; c = c->next) {
        c->f04 = n->f04;
        c->fb4 = n->fb4;
        c->fb8 = n->fb8;
        c->f54 = n->f54;
        c->f58 = n->f58;
        if (c->m1 == 1)
            c->o1 = child_w * c->s1;
        if (c->m2 == 1)
            c->o2 = child_w * c->s2;
        func_1032D440(ctx, c, w, a, b);
    }
}
