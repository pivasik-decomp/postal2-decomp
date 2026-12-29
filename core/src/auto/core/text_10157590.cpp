extern "C" {
extern char D_102E8BC0;
struct UClass {
    char pad0[0x28];
    UClass* SuperField;
};
struct UObject {
    char pad0[0x24];
    UClass* Class;
};
UObject* func_10157590(UObject* Obj) {
    if (Obj) {
        for (UClass* C = Obj->Class; C; C = C->SuperField) {
            if (C == (UClass*)&D_102E8BC0) {
                return Obj;
            }
        }
    }
    return 0;
}
}
