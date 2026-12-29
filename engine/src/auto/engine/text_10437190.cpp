/* Engine Shard A Wave 2 - 100.0% match */
class __declspec(dllimport) UObject {
public:
    UObject& operator=(const UObject&);
    unsigned char _uobj_pad[0x28];
};

class C_10437190 : public UObject {
public:
    unsigned b28_0 : 1;
    unsigned b28_1 : 1;
    unsigned b28_2 : 1;
    unsigned b28_3 : 1;
    unsigned b28_4 : 1;
    unsigned b28_5 : 1;
    unsigned b28_6 : 1;
    unsigned b28_7 : 1;
    unsigned b28_8 : 1;
    unsigned b28_9 : 1;
    unsigned char f2c;
    int f30;
    int f34;
    int f38;
    int f3c;
    int f40;
    int f44;
    int f48;
    int f4c;
    int f50;
    int f54;
    int f58;
    int f5c;
    int f60;
    int f64;
    int f68;
    int f6c;
    int f70;
    int f74;
    int f78;
};
C_10437190& __fastcall func_10437190(C_10437190* self, int edx, const C_10437190& o) {
    *self = o;
    return *self;
}
