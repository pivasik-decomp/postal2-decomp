/* Engine Shard A - 100.0% match */
class __declspec(dllimport) UObject {
public:
    UObject& operator=(const UObject&);
    unsigned char _uobj_pad[0x28];
};

struct A_10438EC0 { int v[7]; };
struct B_10438EC0 { int v[5]; };
class C_10438EC0 : public UObject {
public:
    A_10438EC0 a;
    B_10438EC0 b;
};
C_10438EC0& __fastcall func_10438EC0(C_10438EC0* self, int edx, const C_10438EC0& o) {
    *self = o;
    return *self;
}
