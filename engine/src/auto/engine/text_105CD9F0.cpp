/* 105CD9F0 */
// --- repacked from text_105CD9F0.obj (0x105CD9F0) ---
__declspec(dllimport) void appUnwindf(const wchar_t* Fmt, ...);
struct FSubInner {
    virtual void v0();
};
struct FSubObj {
    unsigned char pad0[0x10];
    FSubInner Sub;
    unsigned char pad1[0x1c - 0x14];
    int Val;
    unsigned char pad2[0x28 - 0x20];
};
struct FInner {
    unsigned char pad0[0x7c];
    unsigned char Flags;
    unsigned char pad1[0xa8 - 0x7d];
    FSubObj* Sub;
};
struct FOuter {
    unsigned char pad0[0xc];
    FInner* Inner;
    int __thiscall func_105CD9F0(int Idx);
};
int __thiscall FOuter::func_105CD9F0(int Idx) {
    try {
        if (!(Inner->Flags & 0x40))
            Inner->Sub[Idx].Sub.v0();
        return Inner->Sub[Idx].Val;
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"func_105CD9F0");
        throw;
    }
}
