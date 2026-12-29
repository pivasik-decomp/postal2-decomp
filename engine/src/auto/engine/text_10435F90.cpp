/* Engine Shard A - 100.0% match */
class __declspec(dllimport) UObject {
public:
    UObject& operator=(const UObject&);
    unsigned char _uobj_pad[0x28];
};

class C_10435F90 : public UObject {
public:
    int f28;
    unsigned b0 : 1;
    unsigned char f30;
    int f34;
    int f38;
    int f3c;
};
C_10435F90& __fastcall func_10435F90(C_10435F90* self, int edx, const C_10435F90& o) {
    *self = o;
    return *self;
}
