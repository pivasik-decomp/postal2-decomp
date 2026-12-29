/* Engine Shard A Wave 2 - 100.0% match */
class __declspec(dllimport) UObject {
public:
    UObject& operator=(const UObject&);
    unsigned char _uobj_pad[0x28];
};

class C_10434230 : public UObject {
public:
    int f28;
    int f2c;
    unsigned b30_0 : 1;
    unsigned b30_1 : 1;
    unsigned char f34;
    int f38;
    int f3c;
    unsigned b40_0 : 1;
    unsigned b40_1 : 1;
};
C_10434230& __fastcall func_10434230(C_10434230* self, int edx, const C_10434230& o) {
    *self = o;
    return *self;
}
