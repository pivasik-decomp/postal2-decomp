/* Engine Shard A Wave 2 - 100.0% match */
class __declspec(dllimport) UObject {
public:
    UObject& operator=(const UObject&);
    unsigned char _uobj_pad[0x28];
};
struct Pod_10439340_0 { int v[16]; };
class C_10439340 : public UObject {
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
    int f48;
    int f4c;
    int f50;
    int f54;
    int f58;
    unsigned char f5c;
    unsigned char f5d;
    int f60;
    int f64;
    Pod_10439340_0 p68;
};
C_10439340& __fastcall func_10439340(C_10439340* self, int edx, const C_10439340& o) {
    *self = o;
    return *self;
}
