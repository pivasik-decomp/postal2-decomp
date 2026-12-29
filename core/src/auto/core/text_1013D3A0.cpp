struct UStruct {
    unsigned char pad[0x3c];
    void* Children;
};
struct TFieldIter {
    UStruct* Struct;
    void* Field;
    void __thiscall func_10140690();
    TFieldIter* __thiscall Init(UStruct* InStruct) {
        Struct = InStruct;
        Field = InStruct ? InStruct->Children : 0;
        func_10140690();
        return this;
    }
};
TFieldIter* (TFieldIter::*p_1013D3A0)(UStruct*) = &TFieldIter::Init;
