/* Engine Shard A - 100.0% match */
class __declspec(dllimport) UObject {
public:
    UObject& operator=(const UObject&);
    unsigned char _uobj_pad[0x28];
};

class C_10435060 : public UObject {
public:
    unsigned b0 : 1;
    unsigned b1 : 1;
    unsigned b2 : 1;
    int f2c;
    int f30;
};
C_10435060& __fastcall func_10435060(C_10435060* self, int edx, const C_10435060& o) {
    *self = o;
    return *self;
}
