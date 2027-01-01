// --- repacked from src/auto/core/w254_func_10188DA0.cpp (0x10188DA0) ---
typedef wchar_t TCHAR;
struct FMalloc {
    virtual void* Malloc(unsigned int Count, const TCHAR* Tag);
    virtual void* Realloc(void* Original, unsigned int Count, const TCHAR* Tag);
    virtual void Free(void* Original);
};
extern "C" FMalloc* D_101F000C;
extern "C" const TCHAR D_1019FF08[];
extern "C" const TCHAR D_1019FF84[];
extern "C" TCHAR* __cdecl func_1013A5B0(TCHAR* Dest, const TCHAR* Src);
extern "C" __declspec(dllimport) int __stdcall MultiByteToWideChar(unsigned int CodePage, unsigned int dwFlags, const char* lpMultiByteStr, int cbMultiByte, TCHAR* lpWideCharStr, int cchWideChar);
inline void* operator new[](unsigned int Size, const TCHAR* Tag) {
    return D_101F000C->Malloc(Size, Tag);
}
extern "C" TCHAR* __cdecl func_10188DA0(const char* Str) {
    int Len = MultiByteToWideChar(0, 0, Str, -1, 0, 0);
    TCHAR* Buf = new (D_1019FF08) TCHAR[Len];
    func_1013A5B0(Buf, D_1019FF84);
    MultiByteToWideChar(0, 0, Str, -1, Buf, Len);
    return Buf;
}
