struct UStruct {
    unsigned char pad[0x3c];
    void* Children;
};
struct TFieldIter {
    UStruct* Struct;
    void* Field;
    void __thiscall func_10156C00();
    TFieldIter* __thiscall Init(UStruct* InStruct) {
        Struct = InStruct;
        Field = InStruct ? InStruct->Children : 0;
        func_10156C00();
        return this;
    }
};
TFieldIter* (TFieldIter::*p_10156220)(UStruct*) = &TFieldIter::Init;
