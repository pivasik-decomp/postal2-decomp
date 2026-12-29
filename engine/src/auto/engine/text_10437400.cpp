/* Engine Shard A - 100.0% match */
class __declspec(dllimport) UObject {
public:
    UObject& operator=(const UObject&);
    unsigned char _uobj_pad[0x28];
};

class C_10437400 : public UObject {
public:
    int f28, f2c, f30, f34, f38, f3c, f40;
    unsigned char f44;
    unsigned b0 : 1;
};
C_10437400& __fastcall func_10437400(C_10437400* self, int edx, const C_10437400& o) {
    *self = o;
    return *self;
}
