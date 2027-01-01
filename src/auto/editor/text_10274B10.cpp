// --- repacked from Worker 6 w92 Batch 38 (0x10274B10) ---
extern "C" char D_102BAF48[];
extern "C" char D_102D1104[];
extern "C" char D_102D111C[];
extern "C" char D_102D1124[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
__declspec(dllimport) int __cdecl Parse(const wchar_t* Stream, const wchar_t* Match, float& Value);
__declspec(dllimport) int __cdecl Parse(const wchar_t* Stream, const wchar_t* Match, unsigned char& Value);
struct FPlane {
    float X, Y, Z;
    float W;
    unsigned char Flags;
};
int __cdecl ParseVector(const wchar_t* Stream, FPlane* Out);

extern "C" int __cdecl ParsePlane(const wchar_t* Stream, FPlane* Out) {
    try {
        return ParseVector(Stream, Out)
            && Parse(Stream, (const wchar_t*)D_102D111C, Out->W)
            && Parse(Stream, (const wchar_t*)D_102D1124, Out->Flags);
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf((const wchar_t*)D_102BAF48, (const wchar_t*)D_102D1104);
        throw;
    }
}
