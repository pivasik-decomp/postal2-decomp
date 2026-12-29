extern "C" {
extern char D_102ED108;
struct UClass {
    char pad0[0x28];
    UClass* SuperField;
};
struct UObject {
    char pad0[0x24];
    UClass* Class;
};
UObject* func_1013CD40(UObject* Obj) {
    if (Obj) {
        for (UClass* C = Obj->Class; C; C = C->SuperField) {
            if (C == (UClass*)&D_102ED108) {
                return Obj;
            }
        }
    }
    return 0;
}
}
