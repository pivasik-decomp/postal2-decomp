/* Engine Shard A Wave 2 - 100.0% match */
class __declspec(dllimport) UObject {
public:
    UObject& operator=(const UObject&);
    unsigned char _uobj_pad[0x28];
};

class C_104392C0 : public UObject {
public:
    int f28;
    int f2c;
    unsigned b30_0 : 1;
    unsigned b30_1 : 1;
    unsigned char f34;
    int f38;
    unsigned char f3c;
    unsigned char f3d;
    unsigned b40_0 : 1;
};
C_104392C0& __fastcall func_104392C0(C_104392C0* self, int edx, const C_104392C0& o) {
    *self = o;
    return *self;
}
