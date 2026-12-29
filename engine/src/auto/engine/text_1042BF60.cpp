/* Engine Shard A - 100.0% match */
struct Base_1042C8C0 {
    unsigned char pad[0x2b8];
    Base_1042C8C0& operator=(const Base_1042C8C0&);
};
struct C_1042BF60 : Base_1042C8C0 {
    int f2b8;
    int f2bc;
    unsigned char f2c0;
    unsigned char f2c1;
};
C_1042BF60& __fastcall func_1042BF60(C_1042BF60* self, int edx, const C_1042BF60& o) {
    *self = o;
    return *self;
}
