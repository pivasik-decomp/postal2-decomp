/* Engine Shard A Wave 2 - 100.0% match */
struct Base_10428DB0 {
    unsigned char pad[0x2c8];
    Base_10428DB0& operator=(const Base_10428DB0&);
};

struct C_10428DB0 : Base_10428DB0 {
    int f2c8;
    int f2cc;
    int f2d0;
    unsigned b2d4_0 : 1;
    unsigned b2d4_1 : 1;
    unsigned b2d4_2 : 1;
    unsigned b2d4_3 : 1;
    unsigned b2d4_4 : 1;
    unsigned b2d4_5 : 1;
    int f2d8;
    int f2dc;
    int f2e0;
    int f2e4;
    int f2e8;
};
C_10428DB0& __fastcall func_10428DB0(C_10428DB0* self, int edx, const C_10428DB0& o) {
    *self = o;
    return *self;
}
