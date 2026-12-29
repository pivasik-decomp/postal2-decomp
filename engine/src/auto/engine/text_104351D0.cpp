/* Engine Shard A Wave 2 - 100.0% match */
class __declspec(dllimport) UObject {
public:
    UObject& operator=(const UObject&);
    unsigned char _uobj_pad[0x28];
};

class C_104351D0 : public UObject {
public:
    int f28;
    int f2c;
    int f30;
    int f34;
    int f38;
    int f3c;
    int f40;
    int f44;
    int f48;
    unsigned b4c_0 : 1;
    unsigned b4c_1 : 1;
    unsigned b4c_2 : 1;
    unsigned b4c_3 : 1;
};
C_104351D0& __fastcall func_104351D0(C_104351D0* self, int edx, const C_104351D0& o) {
    *self = o;
    return *self;
}
