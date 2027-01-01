/* 10559FE0 */
// --- repacked from text_10559FE0.obj (0x10559FE0) ---
__declspec(dllimport) void appUnwindf(const wchar_t* Fmt, ...);
struct FNode59FE0 {
    unsigned char pad0[0x29c];
    FNode59FE0* Next;
};
struct FList59FE0 {
    unsigned char pad0[0x414];
    FNode59FE0* Head;
};
struct FObj59FE0 {
    unsigned char pad0[0x80];
    FList59FE0* List;
    void __thiscall ProcessNode(FNode59FE0* Node);
    void __thiscall func_10559FE0();
};
void __thiscall FObj59FE0::func_10559FE0() {
    try {
        for (FNode59FE0* N = List->Head; N; N = N->Next)
            ProcessNode(N);
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"func_10559FE0");
        throw;
    }
}
