/* Engine Shard A Wave 2 - 100.0% match */
struct Base_1042F790 {
    unsigned char pad[0x28c];
    Base_1042F790& operator=(const Base_1042F790&);
};

struct C_1042F790 : Base_1042F790 {
    int f28c;
    unsigned b290_0 : 1;
    int f294;
    int f298;
    unsigned char f29c;
    unsigned char f29d;
};
C_1042F790& __fastcall func_1042F790(C_1042F790* self, int edx, const C_1042F790& o) {
    *self = o;
    return *self;
}
