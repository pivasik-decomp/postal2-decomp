/* Engine Shard A Wave 2 - 100.0% match */
struct Base_10427E60 {
    unsigned char pad[0x268];
    Base_10427E60& operator=(const Base_10427E60&);
};

struct C_10427E60 : Base_10427E60 {
    int f268;
    unsigned b26c_0 : 1;
    unsigned b26c_1 : 1;
    int f270;
};
C_10427E60& __fastcall func_10427E60(C_10427E60* self, int edx, const C_10427E60& o) {
    *self = o;
    return *self;
}
