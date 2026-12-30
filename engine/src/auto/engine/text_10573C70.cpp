struct FObj10573C70 {
    char pad[0x1c];
    int* Data;
};
int __fastcall func_10573C70(void*, void*, FObj10573C70* Obj, int Idx) {
    if (Obj) return Obj->Data[Idx * 3 + 2];
    return 0;
}
