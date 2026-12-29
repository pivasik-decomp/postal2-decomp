/* Engine Shard A Wave 2 - 100.0% match */
struct Base_1042B1A0 {
    unsigned char pad[0x2e8];
    Base_1042B1A0& operator=(const Base_1042B1A0&);
};

struct C_1042B1A0 : Base_1042B1A0 {
    int f2e8;
    int f2ec;
    int f2f0;
    int f2f4;
    unsigned b2f8_0 : 1;
    int f2fc;
    int f300;
    int f304;
    int f308;
    int f30c;
    int f310;
    int f314;
    int f318;
    unsigned b31c_0 : 1;
    int f320;
};
C_1042B1A0& __fastcall func_1042B1A0(C_1042B1A0* self, int edx, const C_1042B1A0& o) {
    *self = o;
    return *self;
}
