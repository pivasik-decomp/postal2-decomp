/* Engine Shard A Wave 3 - 100.0% match */
class __declspec(dllimport) UObject {
public:
    UObject& operator=(const UObject&);
    unsigned char _uobj_pad[0x28];
};
class C_10433F40 : public UObject {
public:
    int f28;
    unsigned b0 : 1;
};
C_10433F40& __fastcall func_10433F40(C_10433F40* self, int edx, const C_10433F40& o) {
    *self = o;
    return *self;
}
