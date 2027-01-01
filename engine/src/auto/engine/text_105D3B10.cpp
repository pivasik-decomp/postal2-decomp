/* 105D3B10 */
// --- repacked from Worker 3 Wave 5 (0x105D48F0) ---
__declspec(dllimport) void appUnwindf(const wchar_t* Fmt, ...);
class FArchive {};
class FString {
public:
    void* Data; int ArrayNum; int ArrayMax;
};
__declspec(dllimport) FArchive& operator<<(FArchive& Ar, FString& S);
FArchive& operator<<(FArchive& Ar, int& V);
FArchive& operator<<(FArchive& Ar, float& V);
struct FObjD48 {
    FString s0;   // 0x00
    FString sc;   // 0x0c
    float f18;    // 0x18
    FString s1c;  // 0x1c
    int f28;      // 0x28
    unsigned char pad[0x34 - 0x2c];
    FString s34;  // 0x34
    float f40;    // 0x40
};
FArchive& SerializeD48(FArchive& Ar, FObjD48& O) {
    try {
        Ar << O.s0 << O.sc << O.s1c << O.s34 << O.f28 << O.f18 << O.f40;
        return Ar;
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"func_105D48F0");
        throw;
    }
}
