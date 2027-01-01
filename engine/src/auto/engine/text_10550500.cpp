/* 10550500 */
// --- repacked from text_10550500.obj (0x10550500) ---
__declspec(dllimport) void appUnwindf(const wchar_t* Fmt, ...);
struct FObj50500 {
    void* vtbl;
    int A;
    int B;
    void __thiscall Flush();
    void __thiscall func_10550500(int InA, int InB);
};
void __thiscall FObj50500::func_10550500(int InA, int InB) {
    try {
        if (A != InA || B != InB) {
            Flush();
            A = InA;
            B = InB;
        }
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"func_10550500");
        throw;
    }
}
