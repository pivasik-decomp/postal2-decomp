/* Engine Shard A Wave 2 - 100.0% match */
class __declspec(dllimport) UObject {
public:
    UObject& operator=(const UObject&);
    unsigned char _uobj_pad[0x28];
};

class C_104390F0 : public UObject {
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
    int f44;
};
C_104390F0& __fastcall func_104390F0(C_104390F0* self, int edx, const C_104390F0& o) {
    *self = o;
    return *self;
}
