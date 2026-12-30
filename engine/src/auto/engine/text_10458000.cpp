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
    __declspec(dllimport) int IsA(UClass*) const;
};
struct Holder458000 {
    UObject* m00;
};
struct S458000 {
    char pad[0x2c];
    Holder458000* p2c;
};
UObject* __fastcall func_10458000(S458000* self, int edx) {
    if (!self->p2c->m00)
        appFailAssert(D_1064E5BC, D_1064E4D4, 0x120);
    if (!self->p2c->m00->IsA(&D_107B6798))
        appFailAssert(D_1064E5C8, D_1064E4D4, 0x121);
    return self->p2c->m00;
}
