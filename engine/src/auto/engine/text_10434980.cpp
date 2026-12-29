/* Engine Shard A Wave 2 - 100.0% match */
class __declspec(dllimport) UObject {
public:
    UObject& operator=(const UObject&);
    unsigned char _uobj_pad[0x28];
};

class C_10434980 : public UObject {
public:
    int f28;
    int f2c;
    unsigned b30_0 : 1;
    unsigned b30_1 : 1;
    unsigned char f34;
    int f38;
    int f3c;
    int f40;
    int f44;
    unsigned char f48;
};
C_10434980& __fastcall func_10434980(C_10434980* self, int edx, const C_10434980& o) {
    *self = o;
    return *self;
}
