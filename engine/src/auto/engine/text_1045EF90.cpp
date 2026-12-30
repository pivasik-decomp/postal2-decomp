class UClass;
class UObject {
public:
    __declspec(dllimport) int IsA(UClass*) const;
};
struct FVector { float X, Y, Z; };
struct Sub {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    char pad[0xdc];
    FVector loc;
    FVector rot;
};
extern "C" {
    extern UClass* D_107B99F0;
}
void __fastcall func_1045EF90(char* self, int edx, char* obj) {
    if (*(int*)(self + 0xf0) || *(int*)(self + 0xf4)) {
        if (*(int*)(self + 0xf4) && obj && !((UObject*)obj)->IsA((UClass*)&D_107B99F0)) {
            *(char**)(self + 0xf8) = 0;
            return;
        }
        *(char**)(self + 0xf8) = obj;
        if (obj) {
            Sub* s = *(Sub**)(self + 0x30);
            s->loc = *(FVector*)(obj + 0xe0);
            s = *(Sub**)(self + 0x30);
            s->rot = *(FVector*)(obj + 0xec);
            (*(Sub**)(self + 0x30))->v4c();
        }
    }
}
