// --- repacked from Worker 6 w92 Batch 40 (0x1022D640) ---
extern "C" char D_102BAF48[];
extern "C" char D_102BFC08[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);

extern "C" float D_102C0E3C;
extern "C" float D_102C0E40;
float __cdecl DoBuild(void* Ptr, int B, float Scale, int One);
extern "C" float __stdcall BuildBrush(char* Ptr, int B, int Flag) {
    try {
        float Scale = Flag ? D_102C0E3C : D_102C0E40;
        return DoBuild(Ptr + 0x78, B, Scale, 1);
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf((const wchar_t*)D_102BAF48, (const wchar_t*)D_102BFC08);
        throw;
    }
}
