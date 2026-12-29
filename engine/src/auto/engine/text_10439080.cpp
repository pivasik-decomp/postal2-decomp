/* Engine Shard A - 100.0% match */
class __declspec(dllimport) UObject {
public:
    UObject& operator=(const UObject&);
    unsigned char _uobj_pad[0x28];
};

class C_10439080 : public UObject {
public:
    int f28;
    int f2c;
    unsigned b0 : 1;
    unsigned b1 : 1;
    unsigned char f34;
    int f38;
    int f3c;
};
C_10439080& __fastcall func_10439080(C_10439080* self, int edx, const C_10439080& o) {
    *self = o;
    return *self;
}
