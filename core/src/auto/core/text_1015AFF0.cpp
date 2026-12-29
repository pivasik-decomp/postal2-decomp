struct FObj { int pad; int Index; };
struct FTable {
    unsigned char pad[0x40];
    void** Items;
    void* __thiscall Lookup(FObj* O) {
        return O ? Items[O->Index] : 0;
    }
};
void* (FTable::*p_1015AFF0)(FObj*) = &FTable::Lookup;
