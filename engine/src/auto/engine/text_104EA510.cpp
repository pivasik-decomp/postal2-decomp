extern "C" {
    extern char D_1064E4D4[];
    extern char D_1064E5BC[];
    extern char D_1064E5C8[];
}
class UClass {};
extern UClass D_107B6798;
__declspec(dllimport) void appFailAssert(const char*, const char*, int);
class UObject {
public:
    char pad[0x34c];
    int m34c;
    __declspec(dllimport) int IsA(UClass*) const;
};
struct Res4EA510 {
    char pad[0x2ec];
    float f2ec;
};
struct Holder4EA510 {
    UObject* m00;
};
struct S4EA510 {
    char pad0[0x2c];
    Holder4EA510* p2c;
    char pad1[0xa0];
    double d0;
    Res4EA510* func_10458000();
};
int __fastcall func_104EA510(S4EA510* self, int edx) {
    if (!self->p2c->m00)
        appFailAssert(D_1064E5BC, D_1064E4D4, 0x120);
    if (!self->p2c->m00->IsA(&D_107B6798))
        appFailAssert(D_1064E5C8, D_1064E4D4, 0x121);
    if (self->p2c->m00->m34c && self->d0 >= (double)self->func_10458000()->f2ec)
        return 1;
    return 0;
}
