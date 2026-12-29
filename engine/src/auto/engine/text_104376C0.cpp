/* Engine Shard A Wave 2 - 100.0% match */
class __declspec(dllimport) UObject {
public:
    UObject& operator=(const UObject&);
    unsigned char _uobj_pad[0x28];
};

class C_104376C0 : public UObject {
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
    int f48;
    int f4c;
    int f50;
    int f54;
    unsigned char f58;
    unsigned b5c_0 : 1;
    unsigned b5c_1 : 1;
    unsigned b5c_2 : 1;
    unsigned b5c_3 : 1;
};
C_104376C0& __fastcall func_104376C0(C_104376C0* self, int edx, const C_104376C0& o) {
    *self = o;
    return *self;
}
