/* Engine Shard A Wave 2 - 100.0% match */
struct Base_10427DB0 {
    unsigned char pad[0x3ac];
    Base_10427DB0& operator=(const Base_10427DB0&);
};

struct C_10427DB0 : Base_10427DB0 {
    unsigned b3ac_0 : 1;
    unsigned b3ac_1 : 1;
    int f3b0;
    int f3b4;
};
C_10427DB0& __fastcall func_10427DB0(C_10427DB0* self, int edx, const C_10427DB0& o) {
    *self = o;
    return *self;
}
