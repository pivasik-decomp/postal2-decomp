struct UClass {
    unsigned char pad[0x28];
    UClass* Super;
};
extern "C" extern UClass D_102375D8;
struct UObject {
    unsigned char pad[0x24];
    UClass* Class;
};
extern "C" UObject* __cdecl func_10169EC0(UObject* Src) {
    if (Src) {
        for (UClass* C = Src->Class; C; C = C->Super)
            if (C == &D_102375D8)
                return Src;
    }
    return 0;
}
