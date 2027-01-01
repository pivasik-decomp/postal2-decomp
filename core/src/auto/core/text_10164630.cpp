// --- repacked from src/auto/core/w252_func_10164B80.cpp (0x10164B80) ---
extern "C" void func_10164B80(unsigned int *dst, const unsigned char *src, int n) {
    unsigned int i, j;
    for (i = 0, j = 0; (int)j < n; i++, j += 4)
        dst[i] = ((unsigned int)src[j + 3] << 24) | ((unsigned int)src[j + 2] << 16) | ((unsigned int)src[j + 1] << 8) | src[j];
}

// --- repacked from src/auto/core/w254_func_10164630.cpp (0x10164630) ---
typedef unsigned short TCHAR;
typedef int INT;
typedef int UBOOL;
extern "C" TCHAR D_101A0014[];
extern "C" TCHAR D_101A842C[];
extern "C" TCHAR D_101A845C[];
// L"https://" (8)
extern "C" TCHAR D_101A8474[];
// L"http://"  (7)
extern "C" void __cdecl func_101662E0(const TCHAR* Fmt, ...);
extern "C" INT __cdecl func_1013A5F0(const TCHAR* Str);
// appStrlen
extern "C" INT __cdecl func_1013A7C0(const TCHAR* S1, const TCHAR* S2, INT C);
// appStrnicmp
extern "C" INT __cdecl func_10164590(TCHAR Ch);
// appIsAlnum

extern "C" UBOOL __cdecl func_10164630(const TCHAR* URL) {
    try {
        if (!URL)
            return 0;
        if (func_1013A5F0(URL) > 0x800)
            return 0;

        if (!func_1013A7C0(URL, D_101A845C, 8))
            URL += 8;
        else if (!func_1013A7C0(URL, D_101A8474, 7))
            URL += 7;
        else
            return 0;

        const TCHAR* Ptr = URL;
        INT HostLen = 0;
        while (*Ptr && *Ptr != '/' && *Ptr != '?' && *Ptr != '#') {
            TCHAR c = *Ptr;
            if (!func_10164590(c) && c != '.' && c != '-' && c != ':')
                return 0;
            Ptr++;
            HostLen++;
        }
        if (!HostLen)
            return 0;

        while (*Ptr) {
            TCHAR c = *Ptr;
            if (c < 0x21 || c > 0x7E)
                return 0;
            if (c == '\"' || c == '\\' || c == '\'' || c == '`' || c == '<' || c == '>' || c == '|' || c == '^')
                return 0;
            Ptr++;
        }
        return 1;
    } catch (TCHAR* Err) {
        throw Err;
    } catch (...) {
        func_101662E0(D_101A0014, D_101A842C);
        throw;
    }
}

// --- repacked from src/auto/core/w254_func_10164830.cpp (0x10164830) ---
typedef unsigned char BYTE;
struct FOutputDevice;
struct FArchive {
    virtual ~FArchive() {}
    virtual void Serialize(void* V, INT Length) {}
    virtual void v2() {}
    virtual void v3() {}
    virtual void v4() {}
    virtual void v5() {}
    virtual void v6() {}
    virtual void v7() {}
    virtual void v8() {}
    virtual void v9() {}
    virtual void v10() {}
    virtual INT TotalSize() { return 0; }
    virtual void v12() {}
    virtual void v13() {}
    virtual void v14() {}
    virtual void v15() {}
    virtual void v16() {}
    virtual void v17() {}
    virtual void v18() {}
    virtual void v19() {}
    virtual UBOOL Close() { return 0; }
};
struct FFileManager {
    virtual ~FFileManager() {}
    virtual FArchive* CreateFileReader(const TCHAR* Filename, unsigned int Flags, FOutputDevice* Error) = 0;
};
struct TArrayByte {
    BYTE* Data;
    INT ArrayNum;
    INT ArrayMax;
    void __thiscall Empty(INT Slack);
    INT __thiscall Add(INT Count);
};
extern "C" {
    extern TCHAR D_101A0014[];
    extern TCHAR D_101A7DF8[];
    extern FOutputDevice* D_101F1ACC;
    void __cdecl func_101662E0(const TCHAR*, ...);
}
#define guard(func) { try {
#define unguard \
    } catch (TCHAR* Err) { throw Err; } \
    catch (...) { func_101662E0(D_101A0014, D_101A7DF8); throw; } }
extern "C" UBOOL __cdecl func_10164830(
    TArrayByte& Result,
    const TCHAR* Filename,
    FFileManager* FileManager)
{
    guard(appLoadFileToArray);
    FArchive* Reader = FileManager->CreateFileReader(Filename, 0, D_101F1ACC);
    if (!Reader)
        return 0;
    Result.Empty(0);
    Result.Add(Reader->TotalSize());
    Reader->Serialize(&Result.Data[0], Result.ArrayNum);
    UBOOL Success = Reader->Close();
    delete Reader;
    return Success;
    unguard;
}
