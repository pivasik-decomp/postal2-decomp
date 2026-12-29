/* Engine Shard A - 100.0% match */
class __declspec(dllimport) UObject {
public:
    UObject& operator=(const UObject&);
    unsigned char _uobj_pad[0x28];
};

struct A_10435B30 { int v[7]; };
struct B_10435B30 { int v[5]; };
class C_10435B30 : public UObject {
public:
    A_10435B30 a;
    B_10435B30 b;
};
C_10435B30& __fastcall func_10435B30(C_10435B30* self, int edx, const C_10435B30& o) {
    *self = o;
    return *self;
}
