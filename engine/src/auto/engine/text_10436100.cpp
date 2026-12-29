/* Engine Shard A Wave 2 - 100.0% match */
class __declspec(dllimport) UObject {
public:
    UObject& operator=(const UObject&);
    unsigned char _uobj_pad[0x28];
};

class C_10436100 : public UObject {
public:
    int f28;
    int f2c;
    unsigned b30_0 : 1;
    unsigned b30_1 : 1;
    unsigned char f34;
    int f38;
    int f3c;
    unsigned b40_0 : 1;
};
C_10436100& __fastcall func_10436100(C_10436100* self, int edx, const C_10436100& o) {
    *self = o;
    return *self;
}
