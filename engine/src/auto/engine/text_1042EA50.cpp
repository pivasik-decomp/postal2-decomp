/* Engine Shard A Wave 2 - 100.0% match */
struct Base_1042EA50 {
    unsigned char pad[0x2b8];
    Base_1042EA50& operator=(const Base_1042EA50&);
};

struct C_1042EA50 : Base_1042EA50 {
    unsigned char f2b8;
    unsigned b2bc_0 : 1;
    unsigned b2bc_1 : 1;
    unsigned b2bc_2 : 1;
    unsigned b2bc_3 : 1;
    int f2c0;
};
C_1042EA50& __fastcall func_1042EA50(C_1042EA50* self, int edx, const C_1042EA50& o) {
    *self = o;
    return *self;
}
