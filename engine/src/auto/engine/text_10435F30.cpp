/* Engine Shard A - 100.0% match */
class __declspec(dllimport) UObject {
public:
    UObject& operator=(const UObject&);
    unsigned char _uobj_pad[0x28];
};

class C_10435F30 : public UObject {
public:
    int f28;
    int f2c;
    unsigned b0 : 1;
    unsigned b1 : 1;
    unsigned char f34;
    int f38;
};
C_10435F30& __fastcall func_10435F30(C_10435F30* self, int edx, const C_10435F30& o) {
    *self = o;
    return *self;
}
