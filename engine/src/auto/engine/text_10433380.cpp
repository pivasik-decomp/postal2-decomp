/* Engine Shard A Wave 2 - 100.0% match */
struct Base_10433380 {
    unsigned char pad[0x1b8];
    Base_10433380& operator=(const Base_10433380&);
};

struct C_10433380 : Base_10433380 {
    int f1b8;
    int f1bc;
    int f1c0;
    int f1c4;
    int f1c8;
    int f1cc;
};
C_10433380& __fastcall func_10433380(C_10433380* self, int edx, const C_10433380& o) {
    *self = o;
    return *self;
}
