/* Engine Shard A Wave 2 - 100.0% match */
class __declspec(dllimport) UObject {
public:
    UObject& operator=(const UObject&);
    unsigned char _uobj_pad[0x28];
};

class C_10433FD0 : public UObject {
public:
    int f28;
    int f2c;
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
    unsigned char f58;
    int f5c;
    int f60;
    unsigned b64_0 : 1;
    unsigned b64_1 : 1;
    int f68;
    int f6c;
    int f70;
    int f74;
    int f78;
    int f7c;
    int f80;
    int f84;
};
C_10433FD0& __fastcall func_10433FD0(C_10433FD0* self, int edx, const C_10433FD0& o) {
    *self = o;
    return *self;
}
