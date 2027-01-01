// --- repacked from Worker 6 w92 Batch 45 (0x1070EA70) ---
extern "C" char D_10726098[];
extern "C" char D_1072389C[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);

void __cdecl Cb1070EA70();
void __stdcall DoFoo1070EA70(int, int, int, int, void(__cdecl*)());
struct S1070EA70 {
    int Pad[2];
    int Num;
    int F(int a, int b);
};
int S1070EA70::F(int a, int b) {
    try {
        DoFoo1070EA70(a, b, -1, Num - 1, Cb1070EA70);
        return 1;
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf((const wchar_t*)D_10726098, (const wchar_t*)D_1072389C);
        throw;
    }
}
