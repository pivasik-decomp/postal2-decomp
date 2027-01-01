// --- repacked from src/auto/core/w254_func_10183F50.cpp (0x10183F50) ---
struct FArray {
    void* Data;
    int ArrayNum;
    int ArrayMax;
    void Realloc(int ElemSize);
    ~FArray();
};
struct FString : FArray {
    ~FString() {
        ArrayNum = 0;
        ArrayMax = 0;
        Realloc(2);
    }
};
struct Elem16 {
    int a;
    FString s;
    ~Elem16() {}
};
struct TArrayElem16 : FArray {
    void Empty(int Slack) {
        for (int i = 0; i < ArrayNum; i++) {
            ((Elem16*)Data)[i].~Elem16();
        }
        ArrayNum = 0;
        ArrayMax = Slack;
        Realloc(16);
    }
};
void force_emit_83f50(TArrayElem16* p, int Slack) {
    p->Empty(Slack);
}

// --- repacked from src/auto/core/w252_func_101849F0.cpp (0x101849F0) ---
extern "C" void* __cdecl _alloca(unsigned int);
#pragma intrinsic(_alloca)
typedef unsigned short WCHAR;
typedef char CHAR;
typedef int INT;
typedef unsigned int UINT;
typedef unsigned long DWORD;
typedef void* HMODULE;
extern "C" INT D_101F7F24;
extern "C" __declspec(dllimport) HMODULE __stdcall LoadLibraryW(const WCHAR*);
extern "C" __declspec(dllimport) HMODULE __stdcall LoadLibraryA(const CHAR*);
extern "C" __declspec(dllimport) INT __stdcall WideCharToMultiByte(UINT, DWORD, const WCHAR*, INT, CHAR*, INT, const CHAR*, INT*);
#define appAlloca(size) ((size) == 0 ? 0 : _alloca(((size) + 7) & ~7))
extern "C" HMODULE __cdecl func_101849F0(const WCHAR* FileName) {
    if (D_101F7F24)
        return LoadLibraryW(FileName);
    CHAR* Buffer = (CHAR*)appAlloca(WideCharToMultiByte(0, 0, FileName, -1, 0, 0, 0, 0));
    INT Len = WideCharToMultiByte(0, 0, FileName, -1, 0, 0, 0, 0);
    WideCharToMultiByte(0, 0, FileName, -1, Buffer, Len, 0, 0);
    return LoadLibraryA(Buffer);
}
