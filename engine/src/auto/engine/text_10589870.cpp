/* 10589870 */
// --- repacked from Worker 3 Wave 4 (0x10589940, 0x10589AE0) ---
__declspec(dllimport) void appUnwindf(const wchar_t* Fmt, ...);
struct FInner898 {
    ~FInner898();
};
struct FObj898 {
    int F0;
    FInner898 Inner;
    ~FObj898();
};
FObj898::~FObj898() {
}
struct FObj89AE {
    void __thiscall CallInner();
    void __thiscall WrapAE0();
};
void __thiscall FObj89AE::WrapAE0() {
    try {
        CallInner();
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"func_10589AE0");
        throw;
    }
}
