/* 10576C50 */
// --- repacked from text_10576C50.obj (0x10576C50) ---
__declspec(dllimport) void appUnwindf(const wchar_t* Fmt, ...);
struct FElem76C50 {
    unsigned char pad0[0x10];
    float Val;
    unsigned char pad1[0x70 - 0x14];
};
struct FObj76C50 {
    unsigned char pad0[0xf4];
    FElem76C50* Data;
    int Num;
    float __thiscall func_10576C50(int Idx);
};
float __thiscall FObj76C50::func_10576C50(int Idx) {
    try {
        if (Num > Idx && Idx >= 0)
            return Data[Idx].Val;
        return 0.f;
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"func_10576C50");
        throw;
    }
}
