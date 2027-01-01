/* 10577950 */
// --- repacked from text_10577950.obj (0x10577950) ---
__declspec(dllimport) void appUnwindf(const wchar_t* Fmt, ...);
struct FBox {
    float Min[3];
    float Max[3];
    unsigned char IsValid;
    unsigned char pad[3];
};
struct FInst {
    unsigned char pad0[0x2dc];
    int A;
    unsigned char pad1[0x2f0 - 0x2e0];
    int B;
    unsigned char pad2[0x2f8 - 0x2f4];
    FBox Box;
    unsigned char IsForced;
};
extern "C" FInst* __cdecl func_1046D4B0(int Id);
struct AActor {
    unsigned char pad0[0x6c];
    int Id;
};
struct FObj77950 {
    FBox __thiscall SuperGetBox(AActor* Actor);
    FBox __thiscall func_10577950(AActor* Actor);
};
FBox __thiscall FObj77950::func_10577950(AActor* Actor) {
    try {
        if (!Actor->Id)
            return SuperGetBox(Actor);
        FInst* Inst = func_1046D4B0(Actor->Id);
        if (Inst && (Inst->IsForced || (Inst->A && Inst->B)))
            return Inst->Box;
        return SuperGetBox(Actor);
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"func_10577950");
        throw;
    }
}
