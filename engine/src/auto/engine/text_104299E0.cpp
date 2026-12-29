/* Engine Shard A Wave 2 - 100.0% match */
struct Base_104299E0 {
    unsigned char pad[0x2b8];
    Base_104299E0& operator=(const Base_104299E0&);
};

struct C_104299E0 : Base_104299E0 {
    int f2b8;
    int f2bc;
    int f2c0;
    int f2c4;
    unsigned b2c8_0 : 1;
    unsigned b2c8_1 : 1;
    unsigned b2c8_2 : 1;
    unsigned b2c8_3 : 1;
};
C_104299E0& __fastcall func_104299E0(C_104299E0* self, int edx, const C_104299E0& o) {
    *self = o;
    return *self;
}
