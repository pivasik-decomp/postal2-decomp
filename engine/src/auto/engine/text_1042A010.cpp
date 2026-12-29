/* Engine Shard A Wave 2 - 100.0% match */
struct Base_1042A010 {
    unsigned char pad[0x268];
    Base_1042A010& operator=(const Base_1042A010&);
};

struct C_1042A010 : Base_1042A010 {
    int f268;
    int f26c;
    unsigned char f270;
    int f274;
    int f278;
    int f27c;
};
C_1042A010& __fastcall func_1042A010(C_1042A010* self, int edx, const C_1042A010& o) {
    *self = o;
    return *self;
}
