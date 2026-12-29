/* Engine Shard A - 100.0% match */
class __declspec(dllimport) UObject {
public:
    UObject& operator=(const UObject&);
    unsigned char _uobj_pad[0x28];
};

struct A_10434AB0 { int v[7]; };
struct B_10434AB0 { int v[5]; };
class C_10434AB0 : public UObject {
public:
    A_10434AB0 a;
    B_10434AB0 b;
};
C_10434AB0& __fastcall func_10434AB0(C_10434AB0* self, int edx, const C_10434AB0& o) {
    *self = o;
    return *self;
}
