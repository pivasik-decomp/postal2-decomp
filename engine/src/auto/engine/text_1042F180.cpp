/* Engine Shard A Wave 2 - 100.0% match */
struct Base_1042F180 {
    unsigned char pad[0x268];
    Base_1042F180& operator=(const Base_1042F180&);
};

struct C_1042F180 : Base_1042F180 {
    int f268;
    int f26c;
    int f270;
    unsigned b274_0 : 1;
    unsigned b274_1 : 1;
    unsigned b274_2 : 1;
    unsigned char f278;
};
C_1042F180& __fastcall func_1042F180(C_1042F180* self, int edx, const C_1042F180& o) {
    *self = o;
    return *self;
}
